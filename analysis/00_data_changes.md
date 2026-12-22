# Eagrace Max 1.9.7 — data-level changes vs. vanilla Chinese 1.0.0.1051

所有偏移均为 VA（ImageBase 0x400000）。二进制差异由 `tools/reconstruct_exe.py` 记录的 base→mod 补丁得出。

## 1. 植物定义表 `gPlantDefs` (0x69F2B0, 53 entries × 0x24)
| # | SeedType | 字段变更 (旧 → 新) |
|---|---|---|
| 0 | PEASHOOTER | mSeedCost 100→50, mRefreshTime 750→500, mLaunchRate 150→130 |
| 1 | SUNFLOWER | mRefreshTime 750→500 |
| 2 | CHERRY_BOMB | mRefreshTime 5000→2500 |
| 3 | WALL_NUT | mReanimationType 5→98, mRefreshTime 3000→1200 |
| 4 | POTATO_MINE | mRefreshTime 3000→1500 |
| 5 | SNOW_PEA | mSeedCost 175→225, mRefreshTime 750→1050, mLaunchRate 150→120 |
| 6 | CHOMPER | mSeedCost 150→375, mRefreshTime 750→1500 |
| 7 | REPEATER | mSeedCost 200→150, mLaunchRate 150→125 |
| 8 | PUFF_SHROOM | mRefreshTime 750→350, mLaunchRate 150→130 |
| 9 | SUN_SHROOM | mSeedCost 25→125, mRefreshTime 750→1750, mLaunchRate 2500→1919810 |
| 10 | FUME_SHROOM | mSeedCost 75→175, mLaunchRate 150→100 |
| 11 | GRAVE_BUSTER | mSeedCost 75→0, mRefreshTime 750→450 |
| 13 | SCAREDY_SHROOM | mSeedCost 25→150, mRefreshTime 750→1000, mLaunchRate 150→80 |
| 16 | LILY_PAD | mSeedCost 25→0, mRefreshTime 750→450 |
| 17 | SQUASH | mRefreshTime 3000→1400 |
| 18 | THREEPEATER | mSeedCost 325→425, mLaunchRate 150→100 |
| 19 | TANGLE_KELP | mSeedCost 25→0 |
| 20 | JALAPENO | mSeedCost 125→225, mRefreshTime 5000→3500 |
| 23 | TALL_NUT | mSeedCost 125→200, mRefreshTime 3000→1200 |
| 25 | PLANTERN | mReanimationType 44→106, mSeedCost 25→225 |
| 26 | CACTUS | mSeedCost 125→300, mRefreshTime 750→1000, mLaunchRate 150→200 |
| 28 | SPLIT_PEA | mLaunchRate 150→50 |
| 29 | STARFRUIT | mRefreshTime 750→1050, mLaunchRate 150→70 |
| 30 | PUMPKIN | mSeedCost 125→250, mRefreshTime 3000→1500 |
| 31 | MAGNET_SHROOM | mRefreshTime 750→850 |
| 32 | CABBAGE_PULT | mSeedCost 100→175, mLaunchRate 300→125 |
| 33 | FLOWER_POT | mSeedCost 25→0, mRefreshTime 750→450 |
| 34 | KERNEL_PULT | mSeedCost 100→275, mRefreshTime 750→1250, mLaunchRate 300→375 |
| 38 | MARIGOLD | mSeedCost 50→350, mRefreshTime 3000→6000, mLaunchRate 2500→3500 |
| 39 | MELON_PULT | mLaunchRate 300→145 |
| 40 | GATLING_PEA | mSeedCost 250→375, mLaunchRate 150→96 |
| 42 | GLOOM_SHROOM | mLaunchRate 200→170 |
| 43 | CATTAIL | mSeedCost 225→275, mLaunchRate 150→115 |
| 44 | WINTER_MELON | mLaunchRate 300→90 |
| 45 | GOLD_MAGNET | mRefreshTime 5000→4000 |
| 49 | EXPLODE_O_NUT | mReanimationType 5→16, mSeedCost 0→200 |
| 50 | GIANT_WALLNUT | mReanimationType 5→98, mSeedCost 0→300 |
| 51 | SPROUT | mReanimationType 106→8 |
| 52 | REPEATER | mReanimationType 14→99, mSeedCost 200→275 |

## 2. 僵尸定义表 `gZombieDefs` (0x69DA80, 33 entries × 0x1C)
| # | ZombieType | 字段变更 |
|---|---|---|
| 1 | FLAG_ZOMBIE | mReanimationType 21→44, mPickWeight 0→2500 |
| 9 | BACKUP_DANCER | mPickWeight 0→4000 |
| 10 | DUCKY_TUBE_ZOMBIE | mPickWeight 0→4000 |
| 12 | ZOMBONI | mPickWeight 2000→3000 |
| 13 | ZOMBIE_BOBSLED_TEAM | mZombieValue 3→1, mPickWeight 2000→6500 |
| 21 | LADDER_ZOMBIE | mPickWeight 1000→5500 |
| 24 | IMP | mPickWeight 0→1500 |

## 3. 子弹定义表 `gProjectileDefinition` (0x69F1C0, 14 entries × 12)
| # | ProjectileType | mDamage 旧 → 新 |
|---|---|---|
| 0 | 0 | 20 → 25 |
| 1 | 1 | 20 → 45 |
| 2 | 2 | 40 → 60 |
| 3 | 3 | 80 → 100 |
| 4 | 4 | 20 → 25 |
| 5 | 5 | 80 → 135 |
| 6 | 6 | 40 → 55 |
| 7 | 7 | 20 → 1 |
| 8 | 8 | 20 → 2 |
| 9 | 9 | 75 → 20000 |
| 10 | 10 | 20 → 70 |
| 12 | 12 | 40 → 55 |
| 13 | 13 | 20 → 35 |

### 3.1 冒险波数表 `gZombieWaves` (0x6A34E8, 50 entries × 4)
| 关卡 (1-based) | 旧 → 新 |
|---|---|
| 12, 14, 17, 19, 20 | 20 → 10 |
| 26, 28 | 20 → 30 |
| 31, 33, 36, 38 | 10 → 20 |
| 39 | 20 → 30 |

mod 完整表（源文件 `src/Lawn/Challenge.cpp` 已同步）：
`(4,6,8,10,8,10,20,10,20,20, 10,10,10,10,10,10,10,10,10,10, 10,20,20,30,20,30,30,30,30,30, 20,20,20,20,20,20,20,20,30,20, 10,20,20,30,20,20,30,20,30,30)`

### 3.2 僵尸允许关卡表 `gZombieAllowedLevels` (0x6A35B0, 33 rows × 51 dwords)
- 结构：每行 `{ int mZombieType; int mAllowedOnLevel[50]; }`，共 33 行（`NUM_ZOMBIE_TYPES`）；每行首 dword 为僵尸类型编号 0..32。
- 与中文基底相比有 **213 字节差异**，分布在多行多关（源文件 `src/Lawn/Challenge.cpp` 已按 mod exe 完整恢复）。
- 关键影响：基底表允许 `ZOMBIE_FLAG(1)` 出现在 1..50 关，原版因 `mPickWeight=0` 不会随机选中；但 E版把 `ZOMBIE_FLAG` 的 `mPickWeight` 改为 `2500`，并把它的外观改成“橄榄球头盔 + 铁栅门 + 旗帜”的冲锋摇旗僵尸。若沿用基底允许表，1-1 就会从第一波开始大量刷出这种铁门外观僵尸。mod 表把 `ZOMBIE_FLAG` 改为仅从第 10 关起允许（1..9 关为 0），同理修正了 `ZOMBIE_DOOR`、`ZOMBIE_PAIL` 等大量关卡的出怪池。
- 配合 E版 `CanZombieSpawnOnLevel` 的改动（取消 `theLevel < mStartingLevel` 检查、关卡 ≥50 时索引固定为 1）与 `PickZombieWaves` 的旗帜波固定加入 1 只 `ZOMBIE_FLAG`，首周目 1-2..1-9 的最后一波（旗帜波）恰好只出现 **1 只**铁门外观的冲锋摇旗僵尸；1-1 因原版 `IsFlagWave` 特判不触发旗帜波，所以 1-1 四波都只有普通僵尸（已对照原 mod exe 内存实测）。

### 3.3 挑战模式定义表 `gChallengeDefs` (0x6A2BA0, 72 entries × 24 bytes)
- 仅 1 字节差异：`0x6A2F04`（entry 36 `GAMEMODE_CHALLENGE_SUNNY_DAY` 的 `mChallengeIconIndex`）`1 → 14`；已在 `src/Lawn/Widget/ChallengeScreen.cpp` 中同步。其余 71 项的 mode/icon/page/row/col 均与基底一致。

## 4. .rdata 全局常量/字符串修改
| VA | 旧值 | 新值 | 说明 / 交叉引用 |
|---|---|---|---|
| 0x655CF8 | `"[MENU_BUTTON]"` | `"1.9.7 by B&Eteam"` | 局内菜单按钮文字，Board::Board 中 PUSH 长度 0xD→0x10 |
| 0x6674E0 | `"植物大战僵尸中文版"` | `"PvZ-Eagrace\0Max\0"` (紧接原 `"CurUser"` 前) | LawnApp::LawnApp PUSH 0x6674E0，窗口/标题字符串 |
| 0x6682A0 | `"anim_land"` | `"anim_idle"` | 被 6 处引用：LawnMower 构造/UpdatePool、Plant 初始化(池)、ZenGarden 喂食工具、ZombieImp。**全局合并字符串，改动影响所有引用** |
| 0x6793C8 | double `2.0` | double `3.66` | **被 40+ 处引用的共享常量**（AlmanacDialog::DrawZombies、Challenge::IZombieDrawPlant、ChallengeScreen::Update、Coin::UpdateFall/Collected、CreditScreen::GetTiming、RGB_to_HSL、LawnMower::UpdatePool、Plant::UpdatePotato、Projectile::UpdateNormalMotion、TodCalcSmoothWeight、TodCurveInvQuadS、Zombie::DrawShadow 以及多个引擎函数）。改动是全局副作用，疑似事故或全局参数调整 |
| 0x6795F0 | float `25.0` | float `40.0` | 被 6 处引用：Board::SpecialPlantHitTest、CutScene::UpdateUpsell、Plant 初始化(池)、ReanimatorCache::MakeCachedMowerFrame、ZenGarden::SetPlantAnimSpeed、Zombie::ZombieInitialize。ZombieInitialize 内另有单独重定向到新常量 105.0 (0x4009F1) |
| 0x679648 | floats `0.79, 0.81, 0.89, 0.91` | floats `1.0, 1.5, 3.5, 4.5` | 被 3 处引用：Zombie::PickRandomSpeed（梯子/南瓜头速度 1.0–1.5；读报/海豚行走 3.5–4.5）、Zombie::Animate、Zombie::UpdateBoss（共享常量的副作用） |
| 0x698B16 | `"GDI42.dll"` | `"你妈\0.dll"` | 导入表 DLL 名改成 `你妈.dll`（GDI32 代理 DLL：内挂汉化/MFC 插件，导出 17 个 GDI 函数）。重编译源码时通常不需要它 |

## 5. PE 头/节表与 overlay
- PE 头被大量改写：新增名为 `PVZ` 的节（RVA 0x394000，大小 0x50000，文件偏移 0x2DD000），SizeOfImage 0x394000→0x3E4000，入口点不变。
- PE 头空洞（VA 0x400300–0x400FFF，位于节表/头空隙）被写入新常量（float/double）、字符串（"anim_walk"、"anim_run"、"anim_screendoor"、"Zombie_ladder_1"、'1' 等）以及少量代码数据。用 Ghidra 看反汇编时会见到对 0x400xxx 的引用。
- `.text` 末尾 raw 对齐空隙（文件 0x251000–0x252000 → VA 0x651000–0x652000）被写入新代码/trampoline。
- 追加 `PVZ` 节之后是 0x4004 字节的零填充尾部（仅 2 个非零字节；应为节对齐保留），原始中文版 exe 的 0x1538 字节数字签名 overlay 被移除。

## 6. 其他授权/字体/资源层面的差异（非 exe）
- `properties/resources.xml` 新增 3 张 Loading 图 `news/background7`、`news/background7_gameover_interior_overlay`、`news/background7_gameover_mask`（NEWS_A/B/C），以及 `IMAGE_CABBAGEPULT`(images/cabbagepult.png, cols=10)、`IMAGE_ZOMBIE_BOSS_FIREBALL_PARTICLES_2`、`IMAGE_BACON`。
- `properties/LawnStrings.txt` 做了大量汉化/改写，很多原有植物/僵尸名称与说明改成军事/武器化描述（见 `analysis/lawnstrings_diff.txt`），并新增 `[DIO]`。
- `main.pak` 从 2413 个条目变为 2710 个：新增 424（大量素材/冗余副本/新图如 background7、logo、图标等），修改 654，移除 127；详见 `analysis/pak_diff_vs_cn_base.json`。
