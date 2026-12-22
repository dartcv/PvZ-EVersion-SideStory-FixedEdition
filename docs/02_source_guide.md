# 源码修改指南（基于还原后的 `src/`）

## 1. 定位改动
```bash
rg "EAGRACE_1.9.7" src          # 所有 E版 还原改动
rg "EAGRACE_1.9.7-BUG" src      # 逆向中发现的疑似 Bug / 已加的保护
```
每个改动都保留了原版源码结构；`analysis/parts/*.md` 对每个函数说明了它在原 exe 中对应的 PVZ hook 地址与行为，便于对照。

## 2. 常用修改场景

### 2.1 改植物/僵尸/子弹基础数值
- 植物：`src/Lawn/Plant.cpp` 顶部 `gPlantDefs`（SeedType, Image, ReanimationType, packetIndex, cost, refreshTime, subclass, launchRate, name）。
- 僵尸：`src/Lawn/Zombie.cpp` 顶部 `gZombieDefs`（type, reanim, value, startingLevel, firstAllowedWave, pickWeight, name）。
- 子弹伤害：`src/Lawn/Projectile.cpp` 顶部 `gProjectileDefinition`；特殊逻辑在 `Projectile::DoImpact` / `DoSplashDamage` / `DoSpecial` 等。
- 原版数值基准见 `analysis/00_data_changes.md` 的“旧 → 新”表。

### 2.2 改植物行为
- 初始化（血量、专属 reanim、附带生成物、夜行判定）：`Plant::PlantInitialize`。
- 每帧行为分发：`Plant::UpdateAbilities`（注意原 mod 把整个后半段重编译过，源码已按重构后的语义写好）。
- 射击/特殊攻击：`Plant::UpdateShooting`、`Plant::Fire`、`Plant::DoSpecial`、`Plant::FindTargetZombie`、`Plant::GetPlantAttackRect`、`Plant::GetDamageRangeFlags`、`Plant::UpdateTorchwood` 等。
- 额外辅助函数在 `Plant.cpp` 顶部（`EagraceIsGameplayNoModal`、`EagraceSpawnControlledZombie` 等）与 `Plant::Fire` 前（`EagraceSpawnScratchProjectile`）。

### 2.3 改僵尸行为
- 初始化/变体抽卡：`Zombie::ZombieInitialize` 与文件顶部的一组 `Eagrace*` 辅助函数（`EagraceAttachVariantHead`、`EagraceApply*`、`EagraceVariantUsesFiveRolls`、`EagraceSpawnIZombie` 等）。
- 每帧更新：`Zombie::Update`（含 I,Zombie 向的随机刷怪/转换逻辑）、`Zombie::UpdateActions`（动作分发）、`Zombie::UpdatePlaying`、`Zombie::UpdateZombieGargantuar` 等。
- 状态抗性：`Zombie::ApplyChill`、`RemoveColdEffects`、`ApplyButter`、`HitIceTrap`、`UpdateAnimSpeed`。
- 共享全局（对应原 exe 的 `.data/.bss` 空洞地址）定义在 `Zombie.cpp` 顶部：`gEagrace700000/700010/700014/700018/700018` 等；`gEagraceCounter740110` 定义在 `Board.cpp`（`Zombie.cpp` 用 `extern`）；`gEagraceFlag740000`、`gEagraceScratch750000/750004` 定义在 `Plant.cpp`（`Board.cpp`/`Zombie.cpp` 用 `extern`）。**不要重复定义同名全局**。

### 2.4 关卡 / 模式
- `Lawn/Challenge.cpp`：`InitZombieWaves` / `IZombieInitLevel` / `UpdateConveyorBelt` 等里的关卡种子表、波次标志；`SpawnZombieWave`、`WhackAZombieSpawning` 等。
- `Lawn/Board.cpp`：`PickZombieWaves`、`PickBackground`、`InitZombieWavesForLevel`、`InitLevel`、`UpdateGame`（第 71 关特殊逻辑）等。
- 冒险总关数相关：`LawnApp.cpp` 的 `UpdatePlayerProfileForFinishingLevel`（==71）与 `GetStageString`；若要真正让冒险模式在 71 关结束，还需统一 `FINAL_LEVEL` / `CheckForGameEnd`（见 `docs/03_bugs_and_fixes.md` B4）。

### 2.5 资源与文本
- 文本：`src/Debug/properties/LawnStrings.txt`（原游戏目录的同名文件也可直接改；mod 的中文/梗文本在 `analysis/lawnstrings_diff.txt` 有完整 diff）。
- 新图片：`properties/resources.xml` 中的新增项（NEWS_A/B/C、IMAGE_CABBAGEPULT、ZOMBIE_BOSS_FIREBALL_PARTICLES_2、BACON）与 `main.pak` 中对应文件（用 `tools/pak_tool.py` 解包/打包）。
- 打包后的 `main.pak` 会覆盖/优先于哪些外部文件按原版加载顺序；改完资源后重新打包即可。

### 2.6 构建注意
- 工程：`src/PlantsVsZombies.sln` → `SexyAppFramework/SexyAppBase.vcxproj`（VS 2022 v143，Win32）。
- 原 mod 的 exe 是 MSVC 2008 直接打补丁的；**源码重编译后的二进制定址/大小不同是正常的**。
- 如编译报“未声明的标识符”，优先检查：
  1. 是否漏了 `Sexy::Rand` / 头文件（`Plant.cpp` 新增 `#include "MessageWidget.h"`，`Zombie.cpp` 新增 `#include "System/PlayerInfo.h"`）；
  2. 共享全局是否已按第 2.3 节用 `extern` 引用；
  3. 对照 `analysis/parts/` 报告中的类型说明（部分 PVZ 字段被当 scratch 用时在源码里是 `reinterpret_cast`）。
- 首次编译建议先 `git init && git add . && git commit`（或复制备份），方便对比。
- **已验证的 Linux 交叉构建**：本环境没有 MSVC，已用 clang 23（`--target=i686-pc-windows-msvc`）+ xwin CRT/Windows SDK + `llvm-rc` + `lld-link` 将全部 171 个 active 源文件编译并链接为 `build/PlantsVsZombies_clang_x86.exe`，并在 Wine + Xvfb 下测试了启动、主菜单、首次冒险过场、1-1 关卡选卡/种植/阳光扣除、动态中文显示、内嵌方正少儿字体及僵尸受击高亮批处理性能。脚本：`python3 tools/build_clang_xwin.py --xwin /tmp/opencode/xwin`；完整步骤、19 个引擎/资源文件的编译兼容/中文渲染/性能修补清单、clang 的 `vadefs.h` 可变参数坑与测试限制见 `docs/04_build_and_test.md`。
- **动态中文显示与字体**：初版构建的 `ImageFont` 为纯位图字体导致动态中文乱码/丢失；现已增加源码级 GDI 中文后备（GBK→UTF-16、`TextOutW`、中文 HFONT 选择），并把中文基底自带的 `fzse_gbk.ttf` 作为 `RCDATA` 内嵌进 exe（缺失外部字体时用 `AddFontMemResourceEx` 自动注册），不依赖 `你妈.dll` 或系统 ACP/预装字体。详见 `docs/04_build_and_test.md` 第 5 节。

## 3. 逆向分析复现（可选）
- 全部差异表：`analysis/01_function_diffs.txt` / `analysis/diffs.json`；Hook 总表：`analysis/hook_map.md`。
- 若需重新反编译/反汇编：
  - Ghidra 工程在 `/tmp/opencode/ghidra_proj`（mod）与 `ghidra_proj_base`（基底），脚本在 `/tmp/opencode/ghidra_scripts`。
  - 工具脚本（`show.py`、`smartdis.py` 等）复制在 `tools/pvz_re/`，路径可能需要按你的环境调整。
- 还原 exe：`python3 tools/reconstruct_exe.py <中文基底exe> out.exe`（基底 SHA-256 校验通过才工作）。
