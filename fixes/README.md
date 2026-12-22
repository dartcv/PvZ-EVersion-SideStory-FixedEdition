# fixes/ — 针对原 1.9.7 修复版 exe 的二进制 Bug 修复

> 这些补丁直接改原 mod exe 的字节，**不是**从重建源码编译出来的。全部补丁均针对 SHA-256
> `b7ad8ac875851aaca63c61a847b546b0b1544cc9d107410b71e6209557dec05c` 的那份 `PlantsVsZombies.exe`。

## `PlantsVsZombies_fixed_recommended.exe`
= 原 mod exe + `recommended/` 下 6 个补丁（共改动 29 字节）。SHA-256：`4cc58bfb9e61d1dbeca154b51d9569e22b02c27cffff576682e59ec44a5e3743`。
直接复制到游戏目录并改名为 `PlantsVsZombies.exe`（保留 `main.pak`、`properties/`、`bass.dll`、`d3d8.dll`、`你妈.dll` 等）即可运行。

## recommended/（高置信、低风险）

| 补丁 | 改动 | 修复的问题 |
|---|---|---|
| `01_challenge_update.hexpatch` | 改 3 字节 | `Challenge::Update` 两处旧短 `JZ` 跳进 9 字节 hook `JMP` 中间（暴风雨之夜、雨中种子模式执行垃圾指令→崩溃）；恢复 `CMP [EAX+0x24],0x28` 的 ModRM（原被误改成 `[ESI+0x24]`，读到了 `mBeghouledEated` 数组，导致冒险 40 关/≥61 关的暴风雨逻辑判断失效） |
| `02_coin_diamond.hexpatch` | 改 6 字节 | `Coin::ScoreCoin` 中钻石金币值因 `AND EDX,0x96` imm8 符号扩展变成 **-106**；改为 `mov edx,150; nop`（+150 金币） |
| `03_challengescreen_ctor.hexpatch` | 改 1 字节 | `ChallengeScreen` 构造函数里 `MOV [ECX+0x54],BL` 被误改成 `CMP`，导致页面按钮不再隐藏；恢复 `0x88` |
| `04_board_crater.hexpatch` | 改 1 字节 | `Board::UpdateGridItems` 把 `JNZ` 改成 `JO`（CMP 后 OF 恒 0），毁灭菇弹坑永不消失；恢复 `JZ`。**若作者本意就是“弹坑永久保留”，可不打此补丁** |
| `05_gameselector_dangling.hexpatch` | 改 5 字节 | `GameSelector::DrawOverlay` 的 5 字节补丁留下悬空字节（关卡 ≥81 才触发，1.9.7 不可达）；恢复原字节，无副作用 |
| `06_zombie_stackfix.hexpatch` | 写 18 字节（13 字节实际变化，含 6 字节桩） | **`ZombieInitialize` 变体路径的 PUSHAD/POPAD 不平衡**：铁栅门 roll-1 路径缺 `POPAD` 导致 ESP 偏移 -0x20；铁桶 Future roll-3 路径多执行一次 `POPAD` 破坏 EBP/ESP。两条路径都可能让后续函数跳到任意地址（与 `crash.txt` 的 EIP 0x533D3C 现象吻合）。补丁把两处 `JE` 改指到零填充区 0x7E2400 的 `POPAD; JMP 0x79D5C3` 桩，并把 0x79DEB4 的 `JMP 0x7D910C` 改到 0x7D910D 以跳过第二次 `POPAD` |

应用方式（任选其一）：
- 直接用 `fixes/PlantsVsZombies_fixed_recommended.exe`；
- 或 `python3 tools/patch_exe.py 原PlantsVsZombies.exe 输出.exe fixes/recommended/all_recommended.hexpatch`；
- 或用十六进制编辑器按各 `.hexpatch` 中的 `文件偏移 新字节` 手动修改。

## experimental/（全局常量副作用，按需尝试）

原因见 `analysis/04_engine_and_global_changes.md` 第 4 节：mod 原地改了被多处共享的 `.rdata` 常量，产生大量 unintended side effects。以下补丁把共享常量恢复为原版值；**但其中一部分也会撤掉 mod 有意的数值加强**，请逐个试用、备份原 exe：

| 补丁 | 恢复内容 | 说明 / 风险 |
|---|---|---|
| `10_restore_anim_land.hexpatch` | `0x6682A0` 的 `"anim_idle"` → `"anim_land"` | 修复泳池小推车、部分植物/小僵尸动画找不到轨道的问题；如果 mod 新建的 reanim 里没有 `anim_land`，恢复后这些新内容可能反而异常（可用原 reanim 验证） |
| `11_restore_double_2_0.hexpatch` | `0x6793C8` double `3.66` → `2.0` | **最推荐尝试的实验补丁**：该常量被 40+ 处使用（颜色、金币、弹道、阴影、曲线、动画等），改回 2.0 可消除大片诡异现象 |
| `12_restore_float_25.hexpatch` | `0x6795F0` float `40.0` → `25.0` | 影响 SpecialPlantHitTest、CutScene::UpdateUpsell、PlantInitialize(PVZ 段)、ReanimatorCache::MakeCachedMowerFrame、ZenGarden::SetPlantAnimSpeed；ZombieInitialize 已单独指向 0x4009F1=105.0，不受影响 |
| `13_restore_speed_floats.hexpatch` | `0x679648` 四个 float 恢复为 `0.79/0.81/0.89/0.91` | **会一并撤掉 `Zombie::PickRandomSpeed` 的僵尸速度加强**（1.0–1.5 / 3.5–4.5），但会恢复 `Zombie::Animate` 与 `Zombie::UpdateBoss` 被误伤的定时事件；若要两者兼得，需要在重建源码中把速度常量直接写到 PickRandomSpeed 局部（源码已如此实现） |

## 注意
- 这些修复**没有在真实游戏中回归测试**（本环境无 Windows/图形环境）；补丁本身通过反汇编逐字节核对。
- `fixes/PlantsVsZombies_fixed_recommended.exe` 未包含 experimental 补丁。
- 新的 `crash.txt` 分析见 `analysis/07_crash_analysis.md`。
