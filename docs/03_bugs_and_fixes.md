# Eagrace Max 1.9.7 — Bug 清单、证据与修复建议

本文件汇总逆向源码还原过程中发现的问题。分三类：
- **A. 已有二进制修复补丁（`fixes/recommended/`，已含在 `fixes/PlantsVsZombies_fixed_recommended.exe`）**
- **B. 明确的代码/补丁 Bug（源码重构中按“本意”实现，或在 `//--EAGRACE_1.9.7-BUG` 标注；二进制未逐一修）**
- **C. 设计/数值上的可疑点（可能是有意加强，也可能是 Bug）**

> 源码中所有 `//--EAGRACE_1.9.7-BUG:` 均可通过 `rg "EAGRACE_1.9.7-BUG" src` 找到。

---

## A. 已有二进制修复补丁（推荐）

| # | 位置 | 问题 | 证据 | 补丁 |
|---|---|---|---|---|
| A1 | `Challenge::Update` 0x4246C9 / 0x424729 / 0x4246D5 | 两处旧 `JZ +0x10` 的目标 `0x4246DB/0x42473B` 落在后来写入的 9 字节 hook `JMP` 中间 → `push eax; aaa; ...` 垃圾执行（**暴风雨之夜 / 雨中种子模式必现崩溃**）；另 `CMP [EAX+0x24],0x28` 的 ModRM 被误改为 `[ESI+0x24]`，读到 `mBeghouledEated` 数组 | `function_diffs` Challenge::Update；0x4246D9 处 `E9 DB 50 37 00 90 90 90 90` | `01_challenge_update.hexpatch` |
| A2 | `Coin::ScoreCoin` 0x430A61 | 原本 `AND EDX,0x64`（钻石 +100）被改成 `AND EDX,0x96`，imm8 符号扩展为 `0xFFFFFF96` → **钻石金币 -106**（金币清 0，`mCoinsCollected` 也 -106） | 反汇编 0x430A5E–0x430A63 | `02_coin_diamond.hexpatch` |
| A3 | `ChallengeScreen::ChallengeScreen` 0x42DF5D | `MOV byte [ECX+0x54],BL`（0x88）被改成 `CMP`（0x38）→ 页面按钮不再隐藏 | diff 旧 88 新 38 | `03_challengescreen_ctor.hexpatch` |
| A4 | `Board::UpdateGridItems` 0x41D79E | `CMP [esi+0x18],0` 后原 `JZ` 被改成 `JO`（CMP 清 OF，永不跳）→ 毁灭菇弹坑永不消失 | 反汇编 0x41D790–0x41D7A5 | `04_board_crater.hexpatch`（若“永久弹坑”是有意设计可不打） |
| A5 | `GameSelector::DrawOverlay` 0x44AC8D | 5 字节补丁只覆盖了原 8 字节 `MOV [esp+0xC],6` 的前 3 字节，留下 `0C 06 00 00 00` 悬空字节；当 `aStage >= 9`（关卡 ≥81，不可达）会执行垃圾指令 | diff old `7C 0E C7 44 24` new `83 F8 09 7C 0B` | `05_gameselector_dangling.hexpatch`（保守恢复原样） |
| A6 | `Zombie::ZombieInitialize` 隐藏变体路径 0x79D443/0x79D465 → 0x79D5C3；0x7D9106 → 0x79DD70 → 0x7D910C | **栈不平衡（重点，极可能是用户 `crash.txt` 的元凶）**：<br>① DOOR roll-1 路径 `PUSHAD` 后未 `POPAD` 就进入变体块，ESP 偏移 -0x20；<br>② PAIL Future roll-3 路径执行了两次 `POPAD`（0x7D9106 与 0x7D910C），第二次把无关栈数据弹入 EBP/ESP 等寄存器 | 反汇编见 `analysis/parts/zombies_a.md` 与 `analysis/07_crash_analysis.md` | `06_zombie_stackfix.hexpatch` |

---

## B. 明确的代码/补丁 Bug（按子系统）

### B1. 共享常量池被原地修改 → 全局副作用（最广泛）
- `0x6793C8` double 2.0 → **3.66**：被 40+ 处引用（`AlmanacDialog::DrawZombies`、`Challenge::IZombieDrawPlant`、`ChallengeScreen::Update`、`Coin::UpdateFall/Collected`、`CreditScreen::GetTiming`、`RGB_to_HSL`、`LawnMower::UpdatePool`、`Plant::UpdatePotato`、`Projectile::UpdateNormalMotion`、`TodCalcSmoothWeight`、`TodCurveInvQuadS`、`Zombie::DrawShadow` 及 `0x56xxxx/0x59xxxx` 多个引擎数学函数）。
- `0x6795F0` float 25.0 → **40.0**：`Board::SpecialPlantHitTest`、`CutScene::UpdateUpsell`、`Plant::PlantInitialize`(PVZ 段)、`ReanimatorCache::MakeCachedMowerFrame`、`ZenGarden::SetPlantAnimSpeed`、`Zombie::ZombieInitialize`（后者另有 0x4009F1=105.0 重定向）。
- `0x679648` floats (0.79,0.81,0.89,0.91) → **(1.0,1.5,3.5,4.5)**：除了 `Zombie::PickRandomSpeed` 的速度强化，还误伤 `Zombie::Animate`（IMP 的 0.79 时间点变 1.0）与 `Zombie::UpdateBoss`（0.79 的 `ShouldTriggerTimedEvent` 变 1.0，可能永不触发）。
- `0x6682A0` `"anim_land"` → `"anim_idle"`：影响 LawnMower 构造/UpdatePool、Plant 初始化(PVZ 段)、ZenGarden 喂食工具、ZombieImp。
- 修复：`fixes/experimental/` 提供逐项恢复补丁；在重建源码中按函数本意实现，**没有**重现全局误伤。

### B2. 僵尸（含报告中的重点）
- **DOOR roll-1 缺 POPAD / PAIL Future roll-3 双 POPAD**：见 A6，可能造成随机 EIP 乱跳/崩溃。
- **`SummonBackupDancers` NOP 掉 follower 存储**（0x528A22 7 字节 NOP）：返回值被丢弃，槽位永远看起来为空 → 伴舞僵尸被无限重复召唤（`UpdateZombieDancer` 周期还被 200→15 加速）。
- **`UpdateZombieGargantuar` 普通伽刚特尔砸完进入 THROWING**（hook 0x7A02FE）：非红眼/非跟随者 6 的巨人无法回到 NORMAL；且 0x7A125E 把投掷物改成 **ZAMBONI**（除第 71 关随机 FOOTBALL/CATAPULT/GARGANTUAR），但仍按 IMP 处理行/阶段。
- **Boss 血量/数值**：冒险 Boss 基础 40000 丢失（普通 80000、60 关 250000、70 关 500000；非冒险再加 40000）；71 关红眼可 1,500,000 HP。
- **`UpdateActions` hook 丢掉 `ZOMBIE_IMP` 自身条件**（0x52B238 → 0x7A12BD）：`UpdateZombieImp` 不再对普通 IMP 执行，却对 ZAMBONI/FOOTBALL/GARGANTUAR/CATAPULT 执行。
- **`UpdatePlaying` 冰冻计数器**：guard 与 `==0` 检查都被 NOP，`mChilledCounter` 每帧递减至负数且 `UpdateAnimSpeed()` 每帧调用。
- **`AnimateChewEffect` IMP 分支**：粒子效果 ID `0x99`（超出粒子表范围，疑似越界读）；坐标偏移读 `[0x4008d0]`（字符串 `"anim_screendoor"` 前一字节，float≈1.8e25 垃圾值）；直接置 `mDead=true` 绕过 `Plant::Die()`。
- **`ApplyChill` hook 只检查投射物槽 0 且不校验 null/active**。
- **`Zombie::Update` hook 2**：用第一个植物槽 `+0xd3`（`mMagnetItems[0]` 内部，未对齐）当 dword 计数器读写，污染首个植物数据；`mIsFireBall` 被写入 dword `0x233`。
- **变体资源问题**：WALLNUT_HEAD 头部 reanim 改成 `REANIM_TEXT_FADE_ON`(98)；Balloon 变体轨道名 `"13"`、门/梯/雪橇前缀 `"1"` 找不到轨道；BACKUP_DANCER 不再初始化 `mZombiePhase`。
- **巨大化变体 maxHealth 被置 0**（DOOR 变体 6/7、LADDER f4=3、全部 BOBSLED、CONE f4=4）：当前血量 > 最大血量，血条/伤害逻辑异常。

### B3. 植物
- **`DoRowAreaDamage` slack hook 破坏标志位**（0x651DB7/0x651E5D）：ZAMBONI 的尖刺判定与 FUME/GLOOM 落入尖刺分支行为异常。
- **`UpdateAbilities`**：LEFTPEATER 的 100 帧倒计时被覆盖成 0（蓄力每帧触发）；MagnetShroom 把 `mMagnetItems[0].mItemType` 当“完成标志”；GoldMagnet 的 `mDead` 在倒计时 600/598 循环触发。
- **`BlowAwayFliers` payload**：把栈上的 `&aZombie` 槽 `[esi+0x28]` 当成 `aZombie->mZombiePhase` 判断（源码按本意实现了 DIGGER/TUNNELING 排除）。BLOVER 现在直接对每个飞行/掘地僵尸 `TakeDamage(150, 4)` 并 `FOLEY_SPLAT`，不再设置 `mBlowingAway`。
- **`UpdateShooter` counter-31 hook**：非卷心菜射手落到原 `mLaunchCounter==25` 分支，导致 REPEATER/LEFTPEATER/SPLITPEA 在 25 帧处额外发射（按原样保留并注释）。
- **`DoSpecial`**：额外竖直列伤害的 base Y 是死变量；循环用共享 scratch `[0x700018]`；范围数值改写：CHERRYBOMB 半径 115→127、DOOM 半径 250→255/rowRange 3→4 并去掉 `KillAllPlantsNearDoom`、POTATOMINE 半径 60→101/rowRange 0→1、JALAPENO 附带额外炸弹/土豆雷等。
- **`Fire`**：`ConvertToFireball` 收到的 `theGridX` 实参是投射物指针（无意义）；`gEagraceScratch750004` 原本是 float 却存 int 标志；SPLITPEA 分支 x87 栈泄漏；随机子弹表与 GATLINGPEA/CATTAIL 额外弹（模型见 `analysis/parts/plants_b.md`）。
- **`Plant::Die`**：樱桃炸弹死后额外生成的土豆雷把 col/row 写进了**第一个**植物记录（`+0x9C/+0x8C`），而不是新生成的植物。
- **`Plant::Update`**：把模态窗口指针直接当 `AlmanacDialog*` 读 `+0x194`（未做类型检查，恰好等于 45 时所有植物停更）。
- **`PlantInitialize`**：强坚果无条件在 `mRow+1` 生成南瓜壳（可能越界/覆盖）；`AddPlant` 返回值无判空（源码加了保护）。LEFTPEATER 血量 7000、PLANTERN/SCAREDY 6500 等。
- **升级表**：`IsUpgradableTo` 中 SPIKEROCK/GOLD_MAGNET 分支被改成重复的 TWINSUNFLOWER 条件（等同禁用），并新增 FUMESHROOM→WINTERMELON；`PlantingRequirementsMet` 中 GLOOMSHROOM/GOLD_MAGNET/SPIKEROCK 需求被移除。

### B4. 关卡 / 流程 / UI
- `Board::UpdateGridItems` JO 恒不跳（A4）。
- `ChallengeScreen` MOV→CMP（A3）。
- `Coin::ScoreCoin` 钻石 -106（A2）；`GetSunValue` 内联值 50/25/100、金币 5/10/-106；上下限 clamp 被 JMP 绕过（`mSunMoney` 可超 9990，`mCoins` 可超 99999；`mCoinsCollected` 可负）。
- `Coin::CoinInitialize` 默认 `mUsableSeedType` 从 SEED_NONE 变 `SEED_DOOMSHROOM`(15)（当前读取路径下无害）。
- `Challenge::WhackAZombieSpawning`：hook 把旧 `aZombieType`（0/2/4）当 `AddZombieInRow` 的 row 参数传进去，真实 `PickRowForNewZombie` 结果被丢弃；墓穴数量 clamp 判断用 1 却赋值 2。
- `Challenge::DrawWeather`：`DrawRain` 用 `mLevel > 61`，而 `DrawStormNight/UpdateRain` 用 `>= 61`（off-by-one）。
- `Challenge::SpawnZombieWave`：原 `GAMEMODE_CHALLENGE_GRAVE_DANGER` 判断被关卡白名单完全替换。
- `Challenge::UpdatePortalCombat`：重置计数 500 恰等于 advice 阈值 500。
- `Board::DrawGameObjects` 风暴条件：hook 把 ECX 覆盖成 `mPlayerInfo`，导致冒险 40 关的风暴丢失。
- `Board::DropLootPiece`：Whack-A-Zombie 限定被 `JZ→JMP` 去掉（每关都可能掉三连大阳光）。
- `Board::UpdateGame`（第 71 关）：每 tick +1 阳光；计数器 `0x740110 > 5000` 触发 7 个分支、48 个循环的大刷怪（性能/崩溃风险）。
- `LawnApp::GetStageString` 区域 clamp 阈值 6→9（最多 8 区，关卡 71 → 8-1）；`UpdatePlayerProfileForFinishingLevel` 终关 50→71；但 `CheckForGameEnd` 等处仍用 `FINAL_LEVEL=50`（不一致）。
- `SeedChooserScreen::Draw`：喷射战士（FUMESHROOM）不在选卡状态时进入**死循环**；`MouseDown` 直接忽略其点击（因它不可选，由玉米重炮生成）。
- `StoreScreen::IsItemUnavailable` 最后 4 个商品不再要求通关冒险；`PurchaseItem` 去掉 99999 金币上限。
- `LawnApp::HasSeedType`：种子 ≥49 时把 `Challenge::mSlotMachineRollCount` 低位字节写成 1 再比较（副作用），`mFinishedAdventure` 读取被后续 CMP 覆盖成死代码。
- `CutScene::AddFlowerPots`：泳池/迷雾背景铺睡莲时 `(0,0)` 重复 AddPlant 一次（25 次而非 24 次）。

### B5. 投射物 / 演示
- `Projectile::CheckForCollision`：`JNZ→JNO` 使追踪弹（香蒲等）的该碰撞分支失效。
- `Projectile::Die`：把 `mVisible` dword 当穿透计数/复用，且不清 `mDead`（篮球扫描用 Plant[0] 的 `mMagnetItems` 作 scratch）。
- `Projectile::ConvertToFireball`：PEA 且 `mCobTargetX==1` 时递归转换后又继续转换一次 → 双重重动画/音效/附件覆盖。
- `AlmanacDialog::SetPage` 的随机展示依赖引擎 hook 0x551EC6 填充的全局（重建源码改为在 SetPage 里直接 `Rand(0x34)`/`Rand(0x20)` 重掷排除 BOSS）。

---

## C. 设计 / 数值可疑点（不一定是 Bug，供作者判断）
- 大量僵尸/植物数值极端化：SUN_SHROOM `mLaunchRate=1919810`（梗数）、BASKETBALL 伤害 20000、SPLIT_PEA 发射间隔 50、GATLINGPEA launch 96、小草菇/大喷菇等成本与冷却大改；`Zombie::PickRandomSpeed` 中梯子/南瓜头 1.0–1.5、读报/海豚 3.5–4.5。
- `gPlantDefs` 中多个 `mReanimationType` 被改成看似不相关的枚举（WALL_NUT→REANIM_TEXT_FADE_ON(98)、PLANTERN→REANIM_ZENGARDEN_SPROUT(106)、FLAG_ZOMBIE→REANIM_PLANTERN(44)、EXPLODE_O_NUT→REANIM_TALLNUT(16)、GIANT_WALLNUT→98、SPROUT→REANIM_LAWNMOWER(8)、LEFTPEATER→REANIM_HAMMER(99)）；部分会被重构的 `PlantInitialize` 特殊逻辑覆盖，其余可能导致贴图/动画异常。
- 传送带 `mConveyorBeltCounter -= 32`（32 倍速刷新）；多个分支塞入重复的 LILYPAD 以变相提高权重。
- 第 50–71 关的挑战/背景/僵尸白名单表非常粗糙（`PickBackground` 默认 break 不给背景、`RowCanHaveZombieType` 多处死分支、`SpawnZombiesFromSky` 丢弃挑选类型）。
- `Challenge::UpdateConveyorBelt` 等表中 0x2D(GOLD_MAGNET)/0x34(LEFTPEATER) 等新种子直接出现在淀粉关卡，可能并非全部经过测试。

---

## 修复优先级建议
1. **打 `fixes/PlantsVsZombies_fixed_recommended.exe` 或 `recommended/all_recommended.hexpatch`**（A1–A6，共 29 字节变化）。
2. 若仍遇到异常，逐个尝试 `fixes/experimental/11_restore_double_2_0`、`10_restore_anim_land`、`12_restore_float_25`。
3. 想要彻底可维护的修复/改造，直接在 `src/` 中改。源码总体**忠实还原原 exe 行为**（可复现、B2/B3 中标为 `-BUG` 的地方大多仍保留原行为并在注释里写明修复方法）；无法用 C++ 表达的 UB/栈错误（A6、A1 的垃圾执行、`UpdateDeath` 空指针等）则按正常、安全的语义实现，并标注 `//--EAGRACE_1.9.7-BUG`。具体而言：
   - 已在源码中按“修复后”语义实现：A1（`Challenge::Update` 条件）、A6（C++ 重写天然无栈错误）、`Zombie::UpdateDeath` 的 `aHeadReanim` 判空、`Projectile::DoImpact` 传递 `mCobTargetX` 变体状态、`BlowAwayFliers` 的 DIGGER 阶段排除。
   - 源码中仍保留原 mod 行为、带 `-BUG` 注释（可按注释或 A2–A5 补丁修复）：A2 钻石 -106（`Coin.cpp`）、A3 `ChallengeScreen` 的 `(void)mVisible`、A4 `GridItemDie()` 被注释（按需取消注释以及 `04_board_crater.hexpatch`）、A5 `GameSelector` 的 `ClampInt` 写法、`Coin::ScoreCoin` 的 clamp 移除等。
