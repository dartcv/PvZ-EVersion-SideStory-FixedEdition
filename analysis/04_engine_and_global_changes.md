# 引擎级 / 非游戏逻辑改动与全局副作用

## 1. 启动/资源加载相关

### 1.1 `0x551EC6` → `0x79400A`：随机化图鉴首页展示的植物/僵尸
- 站点位于未标注的引擎函数 `0x551A60` 内部（该函数被三个虚表引用：0x667BBC、0x671428、0x676818；签名/名字未在 vanilla-recon 源码中标注，**在源码树中未直接改回**）。
- 被覆盖的原始 5 字节：`8B 16 8B 42 28`（`mov edx,[esi]; mov eax,[edx+0x28]`），即一次虚函数调用前的 vtable 读取。
- 载荷代码（0x79400A）：
  ```asm
  pushad
  mov eax, 0x34              ; Rand(52)
  call 0x5af400              ; Sexy::Rand
  mov [0x713050], eax        ; 全局：随机 SeedType 0..51
  popad
  pushad
  .again:
  mov eax, 0x20              ; Rand(32)
  call 0x5af400
  cmp eax, 0x19              ; 25 = ZOMBIE_BOSS 排除
  je .again
  mov [0x713054], eax        ; 全局：随机 ZombieType 0..31 且 ≠ 25
  popad
  mov edx,[esi]
  jmp 0x551ECB               ; 继续原函数
  ```
- 这两个全局随后被 `AlmanacDialog::SetPage` 的两个 hook（0x401C3E→0x794000→0x79404A，0x401C91→0x794037）读取：
  - 图鉴 INDEX 页的示范植物 = `SeedType(g_randomSeed)`（任意 0..51，包括自定义槽位 49..52）；
  - 示范僵尸 = `ZombieType(g_randomZombie)`（排除 BOSS）。
- 在重建源码中，等价实现可以直接写在 `AlmanacDialog::SetPage` 的 INDEX 分支里：每次进入时随机选一个植物/僵尸（不需要找到原引擎函数）。
- 对应数据符号：`0x713050`、`0x713054`（原 BSS 内新全局）。

### 1.2 `0x47D963`（原 `CALL 0x404420`）→ `CALL 0x79C000`：加载 NEWS_A/B/C 三张新 Loading 图
- 站点位于一个带 SEH 的资源加载函数（未标注；`CALL 0x404420` 出现在 `AlmanacDialog::MouseDown+0x720`，实际是加载器代码，不是图鉴逻辑）。原函数在加载一系列图片资源（`0x6a7xxx` 等全局是 Image* ID 表），最后调用 `CALL 0x404420` 释放临时字符串对象。
- 补丁把该 `CALL` 改为 `CALL 0x79C000`。0x79C000 先执行原 `CALL 0x404420`，随后三次设置 `[0x742300]` 为 `"NEWS_A"`、`"NEWS_B"`、`"NEWS_C"`，通过 PVZ 区域的注入代码 0x79C100（使用调用者的 EBP/EDI 栈帧）创建字符串、走资源管理器虚函数加载图片，并把 3 个 Image ID 写到 `0x770000`、`0x770004`、`0x770008`。
- 与 `properties/resources.xml` 中新增的 `news/background7*.png`（`NEWS_A/B/C`）对应。
- 这是加载器内部代码，未改写回源码；重编译时只要用修改后的 `resources.xml` + 新图并正常加载即可（若需要加载这 3 张图，在 `LawnApp::LawnApp` 或资源加载器里调用 `IMG_LOAD(NEWS_A)` 等即可）。

### 1.3 `0x53801A` → `0x794100`（被符号表误归到 `Zombie::SetupWaterTrack+0x117A`，实际位于其后的引擎函数 `FUN_00537F60`）
- 载荷（0x794100）：`SetWindowTextA(gLawnApp->mHWnd（+0x350）, "PvZ-Eagrace Max By Henry-joestar   (B&Eteam)  QQgroup:821960155")`，随后调用 `FUN_00538020`（即原位置的函数）并返回。
- 纯窗口标题彩蛋，不影响玩法；重建源码未移植（保留原窗口标题即可，或自行在 `LawnApp` 里加 `SetWindowText`）。

### 1.4 `0x54DFE4`（`JZ` 目标 0x54E00D → 0x54E04A）与 `0x54EBA8`（`JZ 0x54EBD8` → `JMP 0x54EBAA`）
- 两处都在未标注的引擎函数（0x54DF60、0x54EB80）里，改变控制流。它们靠近资源加载/界面状态更新代码，可能是为了让 NEWS 图片或自定义 UI 正常加载/显示（0x54DF60 是资源查找相关函数，0x54EB80 根据 `[esi+0x4ce]/[0x4cf]` 更新 `[esi+0x4d2]` 状态并调用虚方法）。
- 未改写回源码；对玩法影响未知，建议重编译版先不加这两处，除非复现相关 UI 问题。

## 2. `.text` 尾部空隙（VA 0x651000–0x652000）

- 原 `.text` 的 VirtualSize 到 RVA 0x25108C 为止，但 raw size 对齐到 0x251000（文件偏移），所以文件 0x251000–0x252000 是磁盘上的对齐填充空洞（VA 0x651000–0x652000）。mod 把这里当代码洞使用：
  - 32 处原始代码/E8/E9 跳到这里（见 `analysis/hook_map.md` 中的 `sub_00651xxx` 站点）；
  - 这里有约 60 个代码片段/小函数（trampoline、条件分支扩展、switch case 分支、`PlayReanim` 参数表等），反汇编见 `decompiled/slack_listing.txt`；
  - 偏移 0x651B32–0x651C34 是一张 16 项的跳转表（每个 entry `jmp 0x651CB6`），由 `0x7D05AB`（Plant::DoSpecial 的修改版）等使用。
- 这些片段在 Ghidra 中有些被识别成函数、有些粘连在一起；重建源码时已由各函数的重构逻辑吸收，不需要保留该漏洞利用式的代码洞。

## 3. PE 头空隙（VA 0x400300–0x400FFF）里的新常量/字符串

PE 头（节表之后到 0x400）及 DOS stub/富签名空洞被写入了以下内容，反汇编里会出现 `[0x400xxx]`、`PUSH 0x400xxx`。关键值（由 mod exe 读取，未对齐的按精确地址解码）：

| VA | 类型/值 | 引用位置（PVZ 代码） |
|---|---|---|
| 0x400300 | float 43.0 | 0x797C9D（FUN_00797B19，PlantInitialize 相关） |
| 0x400354 | float 35.0 | 0x7D099A（FUN_007D08AA） |
| 0x400375 | str `"anim_ladderwalk"` | 0x7D08F1 |
| 0x4004EA | float 30.0 | 0x79D594 |
| 0x4004FA | float 52.0 | 0x79D59E |
| 0x400500 | str `"13"` | 0x797263 |
| 0x400550 | float 10.0 | 0x797300 |
| 0x400567 | float 125.0 | 0x5254EF（Zombie::UpdateZombiePogo 的 FLD 从 0x67959C=40.0 改到这里） |
| 0x4005FD | str `"anim_run"` | 0x796534 |
| 0x400606 | float 120.0 | 0x79730A |
| 0x400610 | float 20.0 | 0x7989DE 等（4 处，FUN_004672AA 相关） |
| 0x400640 | str `"anim_walk"` | 0x798CDC |
| 0x400734 | char* `"1"` | 0x7D08AB（PUSH 当字符串/参数；4 处） |
| 0x400745 | float 50.0 | 0x7D09A4 |
| 0x400768 | float 3.0 | 0x65151D（slack 0x651508） |
| 0x400800 | str `"anim_walk"` | 0x523B06（ZombieInitialize 的 PUSH 由 0x66EB88 改到这里） |
| 0x400810 | float 3.0 | 0x797F3C |
| 0x400820 | float 8.0 | 0x79DB07 |
| 0x400830 | float 1060.0 | 0x5230F9、0x52327C（ZombieInitialize 的 2 处 FLD 从 0x67A118/0x67A114 改到这里） |
| 0x400850 | float 2.0 | 0x7D0265 |
| 0x4008D1 | str `"anim_screendoor"` | 0x79D4F7 |
| 0x4008EA | char* `"1"` | 0x79D4A5 |
| 0x400900 | str `"anim_screendoor"` | 0x79D7C7 |
| 0x400950 | char* `"1"` | 0x79D775 |
| 0x400970 | float 98.0 | 0x79D86E |
| 0x400974 | str `"Zombie_ladder_1"` | 0x7D08FD |
| 0x400987 | float 3.6 | 0x651542（slack） |
| 0x4009F1 | float 105.0 | 0x5233E1（ZombieInitialize 的 FLD 从 0x6795F0=25.0 改到这里） |
| 0x400D00 | float 0.4 | 0x7A16F2（Zombie::UpdatePlaying 的 ×0.4） |
| 0x400D75 | str `"anim_walk"` | 0x797BEA |
| 0x400DD0 | float -25.0 | 0x79E3F0 |
| 0x400E40 | float -40.0 | 0x79E514 |
| 0x400E45 | float 25.0 | 0x79E51E |
| 0x400EEE | float -35.0 | 0x79E3E6 |

> 表中部分值是按指令实际地址解码的（例如 0x400567 的 4 字节是 `00 00 FA 42` = 125.0f，虽然该字节只在 0x569 处与 base 不同）。0x400610 等未对齐常量同理。

## 4. 共享常量池被改写造成的全局副作用（重点 Bug 源）

MSVC 的常量池合并（/GF 字符串池 + 浮点常量合并）导致同一数值常量在全程序共享一个地址。mod 直接改了这些地址，等于同时改了所有引用者：

| 地址 | 原值 → 新值 | 引用者（源码中） | 影响 |
|---|---|---|---|
| 0x6793C8 | double 2.0 → **3.66** | `AlmanacDialog::DrawZombies`、`Challenge::IZombieDrawPlant`、`ChallengeScreen::Update`、`Coin::UpdateFall`、`Coin::UpdateCollected`、`CreditScreen::GetTiming`、`RGB_to_HSL`、`LawnMower::UpdatePool`、`Plant::UpdatePotato`、`Projectile::UpdateNormalMotion`、`TodCalcSmoothWeight`、`TodCurveInvQuadS`、`Zombie::DrawShadow`，以及 56xxxx/59xxxx 的引擎数学函数 | 极广：颜色转换、金币运动、投影物、阴影、图鉴动画、曲线计算等全部被改。几乎可以肯定是事故或极端全局改动，是大量“莫名其妙的 Bug”的根源。重建源码中**不**做这个全局替换（各函数保持 2.0），只在文档标注 |
| 0x6795F0 | float 25.0 → **40.0** | `Board::SpecialPlantHitTest`、`CutScene::UpdateUpsell`、`Plant::PlantInitialize`(PVZ 重编译段 0x7960C2)、`ReanimatorCache::MakeCachedMowerFrame`、`ZenGarden::SetPlantAnimSpeed`、`Zombie::ZombieInitialize`（另单独指向 0x4009F1=105.0） | 5 处从 25 变 40；ZombieInitialize 被特意改成 105。重建源码各函数按原语义 + 单独需要处处理 |
| 0x679648 | floats (0.79,0.81,0.89,0.91) → **(1.0,1.5,3.5,4.5)** | `Zombie::PickRandomSpeed`、`Zombie::Animate`、`Zombie::UpdateBoss` | 除了速度范围外，僵尸行走/攻击动画速率（Animate）与 Boss 某处时间判断也一起改掉；疑似副作用 |
| 0x6682A0 | str `"anim_land"` → `"anim_idle"` | `LawnMower::LawnMowerInitialize`、`LawnMower::UpdatePool`、`Plant::PlantInitialize`(PVZ 段)、`ZenGarden::MouseDownWithFeedingTool`、`Zombie::UpdateZombieImp` | 字符串池合并；所有 `anim_land` 都变成 `anim_idle`。泳池小推车/某些植物/小僵尸动画可能异常 |

> 结论：E版 1.9.7 的大量“Bug”来自对共享常量/字符串的原地修改，而不是逻辑本身。修复方向：把这些 .rdata 地址恢复原值，并在**真正想改的函数**里用新常量（例如 Zombie::PickRandomSpeed 中直接写 1.0f/1.5f/3.5f/4.5f，ZombieInitialize 用 105.0f，等等）。我们重建的 C++ 源码已经按“旧值 + 有意改动”的方式写，不会重现这些全局误伤。
