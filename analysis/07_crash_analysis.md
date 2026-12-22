# `crash.txt` 分析（EIP = 0x00533D3C）

## 原始数据
```
Exception: Access Violation (code 0xc0000005) at address 00533D3C in thread 9274
Module: PlantsVsZombies.exe
001AF9CC 00533D3C 0001:00132D3C PlantsVsZombies.exe
Params: 1C3ADAF8 1C3ADAF8 43FDA3E6 001AFA08
EAX:00000000 EBX:00000001 ECX:00000021 EDX:D59A0028 ESI:1C4069E0 EDI:00000003
EIP:00533D3C ESP:001AF994 EBP:1C3ADAF8
Flags:00010246
Time Loaded: 00:00:41
```
（`crash.txt` 修改时间 2026-12-14 02:26，游戏目录解压于 01:19，应为用户运行该 exe 后产生。）

## 静态定位
- `0x00533D3C` 位于 `Zombie::UpdateDeath`（`0x005336B0`–`0x00533F10`，符号来自 vanilla-recon 的 `//0x5336B0` 注释）。
- 该函数在 mod 中**没有任何补丁/hook**（`diffs.json` 中 `.text` 0x533xxx 段只有 0x533377 的 `Zombie::PlayDeathAnim` hook，位于 UpdateDeath 之前）。
- 附近指令（mod 与基底相同）：
  ```
  0x533D24 lea eax,[esp+0x10] / push eax / lea ecx,[esp+0x18] / push ecx
  0x533D2E mov edx, 0x66F42C        ; "anim_flag"
  0x533D33 mov eax, esi             ; esi = aHeadReanim (ReanimationTryToGet(mSpecialHeadReanimID))
  0x533D35 call Reanimation::GetFramesForLayer
  0x533D3A mov edx,[esi+0x18]       ; <-- 真正的指令边界在这里（3 字节：8B 56 18）
  0x533D3D cmp edx,[esp+0x14]
  ...
  ```
  对应源码（`Lawn/Zombie.cpp`，`Zombie::UpdateDeath` 的 `ZOMBIE_BOSS` 分支）：
  ```cpp
  Reanimation* aHeadReanim = mApp->ReanimationTryToGet(mSpecialHeadReanimID);
  ...
  if (aBodyReanim->ShouldTriggerTimedEvent(0.99f))
  {
      aHeadReanim->PlayReanim("anim_flag", ReanimLoopType::REANIM_PLAY_ONCE_AND_HOLD, 20, 30.0f);
  }
  if (aHeadReanim->IsAnimPlaying("anim_flag") && aHeadReanim->mLoopCount > 0) { ... }
  ```
- **异常点分析**：`0x00533D3C` 是 `0x533D3A` 指令的**第 3 个字节**。从 0x533D3C 开始解码是 `18 3B`（`SBB byte ptr [EBX], BH`），而寄存器 `EBX = 0x00000001` → 写地址 1 必然触发 `0xC0000005`；这与 crash 寄存器上下文（EAX=0、EBX=1、EDI=3）自洽：CPU 确实从 0x533D3C 开始执行。
- 但此时 `Zombie::UpdateDeath` 正常执行所需的寄存器不应是这些值：函数序言之后 `EDI = this`（应为僵尸对象指针），`EBX = aBodyReanim`（应为 Reanimation 堆指针），`EBP` 是栈帧指针（应为 0x001AFxxx 附近），而 crash 中 `EBX=1、EDI=3、EBP=0x1C3ADAF8`（堆指针）。说明执行到 0x533D3C 时**并非处于 UpdateDeath 的正常调用路径**，而是 EIP 被改写到了 UpdateDeath 中间。
- 搜索整个 exe：没有任何 `E8/E9 rel32`、绝对 4 字节立即数或跳转表指向 `0x00533D3C`。所以进入该地址只可能是：
  1. 栈返回地址/函数指针被**内存破坏**后间接跳转（mod 多处把 `Plant[0]` 等对象字段当 scratch，或越界写）；
  2. 补丁跳转偏移写错（原 mod 已确认存在这类问题，例如 `Challenge::Update` 中旧 `JZ` 跳进 9 字节 hook `JMP` 中间执行垃圾字节；见下）；
  3. 运行时第三方代码（`PvZ_Tools_v2.3.4.exe` 修改器 / `你妈.dll` 内挂汉化 / d3d8to9）改写了代码或上下文；
  4. `crash.txt` 对应的运行环境不是当前这份 exe（例如打过临时补丁）。

## 与 `aHeadReanim` 空指针的关系
Boss 死亡分支里 `ReanimationTryToGet(mSpecialHeadReanimID)` 可能返回 `nullptr`；源码随后直接 `aHeadReanim->PlayReanim(...)` / `IsAnimPlaying(...)` 而不判空。如果特殊头 Reanimation 缺失（mod 修改了 Boss 相关资源/逻辑时更易发生），会在 `PlayReanim` 或 `IsAnimPlaying` 内崩溃——但崩溃 EIP 应在 `0x473xxx` 或 `0x474xxx`（Reanimation 函数内），**与 0x533D3C 不符**。不过这是原版就存在的真实隐患，重建源码时可加判空修复。

## 重要的直接嫌疑：`ZombieInitialize` 变体路径的 PUSHAD/POPAD 不平衡（已提供修复补丁）
在还原 `Zombie::ZombieInitialize` 的 PVZ 代码块时发现两处栈不平衡（详见 `analysis/parts/zombies_a.md` 的 “Suspected bugs” 第 1 条），它们正是“EIP 跳到代码中间、寄存器/栈帧全错乱”这类崩溃的典型成因：

1. **DOOR（铁栅门）变体 roll-1 路径**（普通模式 `Rand(3)==1`，或 Future 模式 `Rand(5)==1`）：
   - `0x79D443` / `0x79D465` 处 `PUSHAD` 后，`0x79D456` / `0x79D478` 的 `JE 0x79D5C3` **没有对应的 `POPAD`** 就进入变体代码块。
   - 变体块执行时 ESP 比正常低 0x20，且以 `[esp+0x1c]`/`[esp+0x24]` 读写本应是局部变量的位置（写进保存的 EAX 槽、读错栈参数），后续 `ZombieInitialize` 继续在错位的 `[esp+...]` 上运行，最终函数返回/局部读取都可能错乱。
2. **PAIL（铁桶）Future 模式 roll-3 路径**：
   - `0x7D9106` 已经执行一次 `POPAD` 后 `JMP 0x79DD70`，而 `0x79DD70` 块末尾（`0x79DEB4`）又 `JMP 0x7D910C`，那里是**第二个 `POPAD`**（`0x7D910C: POPAD; 0x7D910D: JMP 0x523E4E`）。
   - 第二次 `POPAD` 会把 8 个并非 push 进去的栈数据弹进 EAX/ECX/EDX/EBX/EBP/ESI/EDI，并把 ESP 抬高 0x20；其中 EBP/ESP 被破坏后，`ZombieInitialize` 后续用 EBP 取参数、用 `mov esp,ebp` 收尾时极易跳到任意地址（与 `0x533D3C` 这种“跳到指令中间 + 无关寄存器”现象高度吻合）。

这两条路径在正常游戏生成僵尸时就可能随机命中（铁栅门路径概率约 1/3）。已提供二进制修复补丁 `fixes/recommended/06_zombie_stackfix.hexpatch`（推荐版 exe 已包含）：
- 把 `0x79D456`、`0x79D478` 的 `JE` 改指到 PVZ 代码节零填充区 `0x7E2400` 的 6 字节桩：`POPAD; JMP 0x79D5C3`；
- 把 `0x79DEB4` 的 `JMP 0x7D910C` 改为 `JMP 0x7D910D`，跳过第二次 `POPAD`。

在重建源码中，`ZombieInitialize` 是按“正常栈”语义用 C++ 重写的，不存在这两处栈错误。

## 结论与建议
- 0x533D3C 崩溃**不是** `Zombie::UpdateDeath` 的正常指令 bug，而是“EIP 跳到 UpdateDeath 指令中间”的结果：最可能是内存/控制流破坏（上述 `ZombieInitialize` 栈错误、mod 的 scratch 写入、其它补丁的偏移错误、或运行时插件）。
- 优先修复 mod 中已经确认的“跳进 hook 中间 / 写坏指令 / 栈不平衡 / 全局常量污染”问题：
  1. `fixes/recommended/01_challenge_update.hexpatch`（旧 `JZ` 跳到 hook 中间 → 垃圾执行）；
  2. `03_challengescreen_ctor`、`02_coin_diamond`、`04_board_crater`、`05_gameselector_dangling`；
  3. 视情况试用 `fixes/experimental/` 的共享常量恢复补丁（尤其 `11_restore_double_2_0`、`10_restore_anim_land`）；
  4. 若仍崩溃，重新提供新的 `crash.txt` 并用 `fixes/PlantsVsZombies_fixed_recommended.exe` 复测；也可暂时移除 `d3d8.dll`/`PvZ_Tools` 相关运行方式做对照。
- 重建源码中已对 `Zombie::UpdateDeath` 的 Boss 分支补上 `aHeadReanim` 判空（见 `src/Lawn/Zombie.cpp` 的 `--EAGRACE_1.9.7-BUG` 注释/修复；若未发现该注释，可按本文件建议添加）。
