# Board.cpp / CutScene.cpp / LawnMower.cpp / Music.cpp reconstruction notes

> 说明：Board.cpp 的绝大部分工作由一个中途被服务商中断的后台任务完成（它留下了 `/tmp/opencode/progress_board.md` 和代码内 `//--EAGRACE_1.9.7` 标记），剩余 3 个 Board 函数与 CutScene / LawnMower / Music 由主任务补完。所有合并后的改动均带标记，括号/花括号平衡检查通过（`tools/check_source.py`）。

## Lawn/Board.cpp (23 functions, 62 markers)
### 主要改动（详见源码内 62 处 `--EAGRACE_1.9.7` 注释）
- `Board::Board`: `mMenuButton` 标签改为 `"1.9.7 by B&Eteam"`；Resize x 681→832。
- `Board::PickZombieWaves`: 条件 `mLevel? CMP ESI,0xa` → `CMP ESI,1`；`ZombiePickerInit` 被 PVZ 0x7E10C2 取代，51..71 关使用自定义波数（`mNumWaves+10` 等）；后续倍率链被 0x7E129A/0x7A1780/0x79E006/slack 0x6511FF 取代（Grave Danger=1000，>50 关 300/1000，普通 (z+9)*2）。
- `Board::PickBackground`: 25 关背景改 10（NEWS_A 图 `gEraceNewsImageA=0x770000`）；冒险 50..71 关扩展背景表；MUSHROOM_GARDEN/bg10 行类型；pool/fog/zombiquarium 全部 6 行设为 POOL（4 处 EBP→ECX）；新增 background id 10 分支。
- `Board::InitZombieWavesForLevel`: 51..71 关强制启用额外僵尸列表（`EagraceZombieAllowedForLevel` helper）。
- `Board::InitLevel`: 初始阳光表 150→350（两处），+ PVZ 0x7998EF hook（不同关卡初阳光）。
- `Board::CanZombieSpawnOnLevel`: `JGE`→`JMP` 取消起始关限制；`ClampInt` 上限 49→1（>50 关）。
- `Board::RowCanHaveZombieType`: `cmp edi,2` 被 JMP 跳过（关闭池限制）；POOL 检测改 DIRT(0)，波次阈值 5→0，部分池专属类型被改成 NORMAL 分支。
- `Board::CanPlantAt`: 池中可种 SEED_SPIKEWEED。
- `Board::SpawnZombiesFromSky` / `SpawnZombiesFromGraves`: 0x7E03C1/0x7E0445 随机/筛选僵尸类型的新规则。
- `Board::SpawnZombieWave`: 0x7A0000 hook：第 71 关在第 1、9 波追加 I,Zombie 生成；第 9 波设 `gEagraceFlag740000=3`。
- `Board::UpdateGame`: 0x7A031F（394 行反编译）：第 71 关每 tick +1 阳光；全局计数器 `gEagraceCounter740110 > 5000` 时重置并随机生成大批僵尸（7 分支/48 次循环 helper）。**这是全 mod 最疯狂也最容易出性能/崩溃问题的改动之一。**
- `Board::DrawBackdrop`: 0x799200/0x799000：背景 id 10 使用 NEWS_A 图片指针。
- `Board::DrawGameObjects`: 0x799769/0x7A1346 与 0x7E20D3/0x796338/0x79793B：风暴条件改写（因 ECX 被清成 mPlayerInfo，冒险 40 关风暴丢失——见 Bug）；SUPROUT 画成小推车并压扁、火爆辣椒额外生成樱桃炸弹、土豆雷用 Plant[0] 字段当 scratch。
- `Board::ClearFogAroundPlant`: 条件跳转被改 + 半径 4→0（`mLeft` 相关），`UpdateFog` 半径 4→6、1→4。
- `Board::SetFutureMode`: 0x65120D：`mSunMoney=4000`。
- `Board::LeftFogColumn`: 整个函数改为 `return 0`。
- `Board::SeedNotRecommendedForLevel`: 0x7980A4 + 5 处编辑，修改不推荐列表（取消 not-recommended 等）。
- `Board::DropLootPiece`: 掉落随机 30000→10000，取消 Whack-A-Zombie 限定（阳光奖励每关都掉），3 个 COIN_SUN→COIN_LARGESUN。
- `Board::UpdateGridItems`（主任务补）: 0x41D79E JNZ→JO，使 `CMP counter,0` 后的 `GridItemDie()` 永不执行（弹坑不消失）。可能是“永久弹坑”改动，也可能是误改；源码中保留原调用并注释、标 `-BUG`。
- `Board::PlantingRequirementsMet`（主任务补）: 6 处编辑把 GLOOMSHROOM / GOLD_MAGNET / SPIKEROCK 分支改成已匹配过的重复分支 → 这三个升级植物不再需要前置植物。
- `Board::KillAllZombiesInRadius`（主任务补）: 伤害 1800→1900。

### 可疑问题 / 后续核对
- `DrawGameObjects` 的 hook 把 ECX 覆盖为 `mPlayerInfo`，导致原本的 `IsStormyNightLevel()` 内联测试丢失冒险 40 关风暴（源码里保留说明）。
- `DrawGameObjects` / `UpdateGame` 把 `Plant[0]` 的 `mMagnetItems[3]` 等字段当 scratch int 使用，以及第 71 关 48 路循环刷怪，都会造成严重卡顿或状态污染。
- `PickBackground` 对背景 id 10 用了 `gEragraceNewsImageA`（0x770000），它由 0x79C000 在资源加载时填充；init 顺序若不满足可能为空。
- `RowCanHaveZombieType` 的多处修改把若干条件变成重复/死代码，需要实机验证。
- 其余各 marker 与 `analysis/01_function_diffs.txt` 中 Board 的 OLD/NEW 一一对应。

## Lawn/CutScene.cpp（主任务补完）
- `CutScene::StartLevelIntro` (hook 0x43AFE6 → PVZ 0x7E12F8): Boss 入场延迟 `mBossTime=4000` 的条件扩展为玩家关卡 50、60、70（`IsFinalBossLevel()` 原只覆盖挑战 Final Boss 与冒险 50）。关卡 70 从 0x43AFE7 返回，会执行无害的 `or eax,0x90003a63` 后落到 0x43AFEC（modder 的跳转偏移小错误，但可运行）。
- `CutScene::AddFlowerPots` (hook 0x43B749 → PVZ 0x798525 + 编辑 0x43B759):
  - 当 `mBoard->mBackground` 为 3(POOL) 或 4(FOG) 时，先用 `AddPlant(x,y,SEED_LILYPAD,SEED_NONE)` 铺睡莲：x=0..5、y=0..3；并且 (0,0) 被重复添加一次（EXE 共 25 次 AddPlant，疑似 bug/quirk，已按原样实现并注释）。
  - `StageHasRoof()` 分支 `aPotColumns` 3→6。

## Lawn/LawnMower.cpp（主任务补完）
- `LawnMower::Update` (hook 0x458832 → PVZ 0x7A1A4B): 除 BOSS 外，新增跳过条件：`mZombieType == ZOMBIE_REDEYE_GARGANTUAR && mFollowerZombieID[0] == 6`。

## Lawn/System/Music.cpp（主任务补完）
- `Music::StartGameMusic` (hook 0x45B7A9 → PVZ 0x7A19ED): 最终 Boss 音乐条件扩展：冒险模式玩家关卡 60、70、71 也播放 `MUSIC_TUNE_FINAL_BOSS_BRAINIAC_MANIAC`（原 `IsFinalBossLevel()` 只含 50）。

## Board.cpp 全部 marker 清单（自动生成，便于逐条核对）
- L40: extern int gEagraceFlag740000; //--EAGRACE_1.9.7: shared scratch global at VA 0x740000 (defined in Plant.cpp)
- L41: int gEagraceCounter740110 = 0; //--EAGRACE_1.9.7: shared counter at VA 0x740110 (checked by level 71 spawner)
- L42: Image* gEagraceNewsImageA = nullptr; //--EAGRACE_1.9.7: new global image pointer at VA 0x770000 (NEWS_A, used as background id 10)
- L43: //--EAGRACE_1.9.7: helper for the per-level-71 horde spawner (PVZ 0x7A031F): places theType at theGridX on a random row 0..4
- L191: mMenuButton->SetLabel("1.9.7 by B&Eteam"); //--EAGRACE_1.9.7: label "[MENU_BUTTON]" (string overwritten in .rdata, length 13->16)
- L192: mMenuButton->Resize(832, -10, 117, 46); //--EAGRACE_1.9.7: x 681->832
- L600: mNumWaves = mNumWaves < 1 ? 20 : mNumWaves + 10; //--EAGRACE_1.9.7: threshold 10 -> 1
- L630: //--EAGRACE_1.9.7: the ZombiePickerInit(&aZombiePicker) call was overwritten by a PVZ code cave
- L716: else if (mApp->mBoard != nullptr) //--EAGRACE_1.9.7: replaces WallnutBowling/MiniBoss/StormyNight/Shovel/Bungee/Portal/Invisighoul multipliers
- L718: //--EAGRACE_1.9.7: hook at 0x409881 -> PVZ 0x7E129A/0x7A1780/0x79E006 plus slack 0x6511FF
- L730: aZombiePoints *= 2; //--EAGRACE_1.9.7: original fallback when mBoard is null
- L912: //--EAGRACE_1.9.7: hook at 0x40A5B3 -> PVZ 0x799290; level 25 uses new background id 10
- L932: //--EAGRACE_1.9.7: hooks at 0x40A5F4/0x40A5FF -> PVZ 0x7E0F8C/0x7D07CB, 0x7D0563 and 0x7A135C
- L958: default: break; //--EAGRACE_1.9.7: levels >71 fall through without assigning a background
- L1068: if (mBackground == BackgroundType::BACKGROUND_1_DAY || mBackground == BackgroundType::BACKGROUND_GREENHOUSE || mBackground == BackgroundType::BACKGROUND_TREEOFWISDOM || mBackground == BackgroundType::BACKGROUND_MUSHROOM_GARDEN) //--EAGRACE_1.9.7: hook 0x40A646 -> PVZ 0x7D051B handles MUSHROOM_GARDEN
- L1070: mPlantRow[0] = (mBackground == BackgroundType::BACKGROUND_MUSHROOM_GARDEN) ? PlantRowType::PLANTROW_DIRT : PlantRowType::PLANTROW_NORMAL; //--EAGRACE_1.9.7: MUSHROOM_GARDEN starts with row 0 dirt
- L1109: //--EAGRACE_1.9.7: all six rows are pool (4 register edits EBP->ECX at 0x40A667..0x40A685)
- L1126: else if (mBackground == (BackgroundType)10) //--EAGRACE_1.9.7: new background id 10 (PVZ 0x7D051B -> 0x799250/0x799260); no dirt special-casing
- L1228: //--EAGRACE_1.9.7: force-enabled zombie types for the new levels 51..71 (PVZ 0x7E1B36 hook payload).
- L1270: mZombieAllowed[aZombieType] = CanZombieSpawnOnLevel((ZombieType)aZombieType, theForLevel); //--EAGRACE_1.9.7: hook at 0x40AB97 -> PVZ 0x7E1B36
- L1271: if (EagraceZombieAllowedForLevel((ZombieType)aZombieType, mApp->mPlayerInfo->mLevel)) //--EAGRACE_1.9.7: force-enable extra zombies for levels 51..71
- L1479: mSunMoney = 350; //--EAGRACE_1.9.7: 150 -> 350 (edit at 0x40B069)
- L1483: mSunMoney = 350; //--EAGRACE_1.9.7: 150 -> 350 (edit at 0x40B089)
- L1487: //--EAGRACE_1.9.7: hook at 0x40B095 -> PVZ 0x7998EF; starting sun depends on level
- L2478: if (aZombieDef.mPickWeight == 0) //--EAGRACE_1.9.7: edit at 0x40D6A3 (JGE->JMP) disables the theLevel < mStartingLevel rejection
- L2484: //--EAGRACE_1.9.7: edit at 0x40D6CC changes the upper ClampInt limit from 49 to 1
- L2654: //--EAGRACE_1.9.7: edit at 0x40DB78 (cmp edi,2 -> jmp 0x40db88) disables the pool-only zombie check
- L2666: //--EAGRACE_1.9.7: edits at 0x40DBC5..0x40DBD9 change the POOL row tests (2) to DIRT (0), the wave
- L2944: if (theSeedType == SeedType::SEED_LILYPAD || theSeedType == SeedType::SEED_TANGLEKELP || theSeedType == SeedType::SEED_SEASHROOM || theSeedType == SeedType::SEED_SPIKEWEED) //--EAGRACE_1.9.7: hook at 0x40E215 -> PVZ 0x7D07B4 also routes SEED_SPIKEWEED to the pool-only plant branch
- L5058: //--EAGRACE_1.9.7: hook at 0x412CAA -> PVZ 0x7E03C1 discards the picked type and rolls a random
- L5105: //--EAGRACE_1.9.7: hook at 0x412DDC -> PVZ 0x7E0445/0x799374 keeps the picked type for row selection
- L5120: Zombie* aZombie = AddZombieInRow(aSpawnZombieType, aZombieType == ZombieType::ZOMBIE_BOSS ? 0 : PickRowForNewZombie(aZombieType), mCurrentWave); //--EAGRACE_1.9.7: replaces AddZombie(aZombieType, mCurrentWave)
- L5208: //--EAGRACE_1.9.7: hook at 0x4130BE -> PVZ 0x7A0000 (mCurrentWave store); extra level-71 IZombie spawns
- L5944: //--EAGRACE_1.9.7: hook at 0x415B29 -> PVZ 0x7A031F (level 71: +1 sun per tick and huge horde spawner)
- L6242: default:											//--EAGRACE_1.9.7: hook at 0x4162D2 -> PVZ 0x799200/0x799000
- L6244: aBgImage = gEagraceNewsImageA; //--EAGRACE_1.9.7: background id 10 uses image pointer at VA 0x770000
- L6655: //--EAGRACE_1.9.7: hook at 0x416EEC -> PVZ 0x799769/0x7A1346. It also clobbers ECX with mPlayerInfo,
- L6660: mApp->mGameMode == GameMode::GAMEMODE_CHALLENGE_RAINING_SEEDS) //--EAGRACE_1.9.7-BUG: Adventure mLevel==40 storm overlay lost due to ECX clobber
- L6680: //--EAGRACE_1.9.7: hook at 0x416FBF -> PVZ 0x7E20D3/0x796338/0x79793B (only during SCENE_PLAYING with no modal widget)
- L6686: //--EAGRACE_1.9.7: spawn a lawnmower in the sprout's row, then kill/squish the sprout
- L6697: //--EAGRACE_1.9.7: scratch int flag stored at Plant+0x10C (mMagnetItems[3].mDestOffsetX)
- L6705: //--EAGRACE_1.9.7: shared check at 0x79637E uses Plant slot 0 fields +0x8C/+0x9C as scratch
- L7719: int aLeft = 0; //--EAGRACE_1.9.7: inlined LeftFogColumn() replaced by 0 (edits at 0x41A476 JNZ->JMP and 0x41A4B7 imm 4->0)
- L7793: ClearFogAroundPlant(aPlant, 6); //--EAGRACE_1.9.7: 0x41A704 LEA EDX-0x15 -> EDX-0x13 (radius 4->6)
- L7797: ClearFogAroundPlant(aPlant, 4); //--EAGRACE_1.9.7: 0x41A70E LEA EDX-0x15 -> EDX-0x12 (radius 1->4)
- L7978: mSunMoney = 4000; //--EAGRACE_1.9.7: hook 0x41AF1F -> slack 0x65120D sets mSunMoney (ESI=Board) to 0xFA0
- L9201: return 0; //--EAGRACE_1.9.7: whole function patched to xor eax,eax; ret at 0x41C1C0
- L9660: //--EAGRACE_1.9.7: edit at 0x41CC70 (JZ->NOP) removes SEED_SUNSHROOM from the nocturnal list
- L9669: if (theSeedType == (SeedType)-1 && !StageHasGraveStones()) //--EAGRACE_1.9.7: cmp 0xb->-1 at 0x41CCE5 disables the GRAVEBUSTER recommendation
- L9673: if (theSeedType == (SeedType)-1 && StageHasFog()) //--EAGRACE_1.9.7: cmp 0x19->-1 at 0x41CCF8 and JNZ->JZ at 0x41CD04 disable/invert the PLANTERN recommendation
- L9681: if (StageHasRoof() && theSeedType == SeedType::SEED_SPIKEROCK) //--EAGRACE_1.9.7: edit at 0x41CD36 (JZ->NOP) removes SEED_SPIKEWEED
- L9744: int aDropHit = Rand(10000); //--EAGRACE_1.9.7: 0x41CEA4 30000 -> 10000
- L9754: //--EAGRACE_1.9.7: edit at 0x41CF10 (JZ->JMP) makes this Whack-A-Zombie sun reward block run on every level
- L9761: AddCoin(thePosX - 20, thePosY, CoinType::COIN_LARGESUN, CoinMotion::COIN_MOTION_COIN); //--EAGRACE_1.9.7: COIN_SUN(4)->COIN_LARGESUN(6) at 0x41CFE5
- L9762: AddCoin(thePosX - 40, thePosY, CoinType::COIN_LARGESUN, CoinMotion::COIN_MOTION_COIN); //--EAGRACE_1.9.7: 0x41CFF5
- L9763: AddCoin(thePosX - 60, thePosY, CoinType::COIN_LARGESUN, CoinMotion::COIN_MOTION_COIN); //--EAGRACE_1.9.7: 0x41D005
- L9962: //--EAGRACE_1.9.7: the EXE patches the conditional jump after this comparison from JNZ to JO (0x41D79E, 0x75->0x70).
- L9964: //--EAGRACE_1.9.7-BUG: almost certainly an accidental opcode patch (or an intentional "permanent crater" tweak).
- L9980: //--EAGRACE_1.9.7: the EXE patches the GLOOMSHROOM (0x2a) case into a duplicate of WINTERMELON (0x2c, FUMESHROOM),
- L9985: //--EAGRACE_1.9.7: GOLD_MAGNET case (0x2d) patched into an unreachable duplicate of TWINSUNFLOWER (0x29) -> no requirement.
- L9987: //--EAGRACE_1.9.7: SPIKEROCK case (0x2e) patched into an unreachable duplicate of TWINSUNFLOWER (0x29) -> no requirement.
- L10017: aZombie->TakeDamage(1900, 18U); //--EAGRACE_1.9.7: damage 1800 -> 1900 (PUSH 0x708 -> 0x76C at 0x41D930)
