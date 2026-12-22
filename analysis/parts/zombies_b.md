# Eagrace Max 1.9.7 — Zombie.cpp part B (functions from UpdateLadder 0x52A930 onward)

All edits are in `src/Lawn/Zombie.cpp` (plus one default parameter added to `Zombie::RemoveColdEffects` in `src/Lawn/Zombie.h`).
Structural helpers added in `Zombie.cpp` before their users:
- `static bool EagraceZombieBurnPlantsInFront(Zombie*, int theDamage, int theRangeX)` — implements the mod's raw DataArray plant scan + health/flash changes used by walking zombie passives.
- `static bool EagraceShouldRunModLogic(LawnApp*)` — corresponds to `FUN_007E2040`. Returns `true` iff `mGameScene == SCENE_PLAYING && *(int*)((char*)mWidgetManager + 0x94) == 0`. (`gLawnApp + 0x320` is `mWidgetManager`, confirmed from `LawnApp::MakeNewBoard`/destructor; the field at `WidgetManager+0x94` is a pointer, likely `mBaseModalWidget`, but its exact header name could not be confirmed because the reconstructed WidgetManager field offsets don't line up cleanly with the binary. Raw offset used.)
- `static int EagraceRandUntil(int theRange, int theTarget)` — reproduces the mod's rejection-sampling loops (`do { r = Rand(range); } while (r != target);`) to preserve RNG consumption.
- `static void EagraceSpawnIZombie(Zombie*, int theZombieType, int theGridX)` — stores the rolled type in `mShieldHealth` (`+0xDC`), rolls `mFlyingHealth = Rand(5)` (`+0xE4`), then calls `mBoard->mChallenge->IZombiePlaceZombie(type, gridX, mFlyingHealth)`.
- `int gEagraceData740110 = 0;` — mod global at VA `0x740110`. **Follow-up:** `Board::UpdateGame` (hook 0x415b2f / 0x7A031F) reads/resets this counter (`if > 0x1388 reset to 0`). It should ideally live in a shared header / be `extern` in Board.cpp; currently defined with external linkage in Zombie.cpp so another TU can `extern int gEagraceData740110;`.

Mod field-overloading conventions decoded (important for all translations):
- `Zombie+0xF0` (`mRelatedZombieID`) and `+0xF4/+0xF8` (`mFollowerZombieID[]`) are repurposed as small **variant state** ints (set in ZombieInitialize/other hooks).
- `Zombie+0x140` (`mBossFireBallReanimID`) is repurposed as a countdown timer on many zombie types.
- `Zombie+0xE4` (`mFlyingHealth`) / `+0xDC` (`mShieldHealth`) repurposed as counters/temp storage.
- `Zombie+0x14C` (`mIsFireBall` bool + padding) repurposed as dword one-shot marker `0x233`.
- `Zombie+0x148` (`mFireballRow`) repurposed as freeze timer (`>0` freezes animation).
- `Projectile+0x80` (`mCobTargetX` float) repurposed as projectile variant-state int (other worker already documented this in Projectile.cpp).

---

## 1. `0x52A930 Zombie::UpdateLadder`
- Diff: 5-byte `CALL 0x5330E0` (`Zombie::DetachShield`) at `0x52AA1A` NOPed.
- Translation: removed `DetachShield();` in the ladder-placed branch (left a marker comment). Ladder zombie keeps its shield after setting `mZombieHeight = HEIGHT_UP_LADDER` and `mUseLadderCol`.
- Uncertainty: none.

## 2. `0x52AA40 Zombie::UpdateZombieWalking` (2 hooks)
- Hook 1: `0x52AB2A` -> `0x7A010C`; Hook 2: `0x52AB37` -> `0x7AB000`.
- Computed position (`aNewPosX`, equivalent to FPU result) then applied custom speed rules on the normal (`mPosX -= aSpeed`) branch:
  - `REDEYE_GARGANTUAR` (0x20) + `mFollowerZombieID[0]==6`: **no movement** (`fld mPosX; fcom aSpeed`, store unchanged).
  - `REDEYE_GARGANTUAR` otherwise: normal `mPosX -= aSpeed`.
  - `POLEVAULTER` in `PHASE_POLEVAULTER_IN_VAULT` or `PHASE_POLEVAULTER_POST_VAULT`: `mPosX -= 1.0f`.
  - `DOLPHIN_RIDER` + `mRelatedZombieID==0xe` + `PHASE_DOLPHIN_WALKING_IN_POOL`: `mPosX -= 1.25f`.
  - `BALLOON` + `PHASE_BALLOON_WALKING`: `mPosX -= 2.0f`.
  - `BALLOON` + `mRelatedZombieID==0x12` + `PHASE_BALLOON_POPPING`: `mPosX -= 1.0f`.
  - Else normal.
- Post-movement hook (runs for both + and - movement paths, only if `!mMindControlled`):
  - `SNORKEL` + `mRelatedZombieID==0xd`: scans plants (see helper) in same row with `0 <= mX_plant -> mX_zombie`? `dx = zombie.mX - plant.mX`, `0 <= dx <= 0x145 (325)`: each plant `mPlantHealth -= 2`, `mEatenFlashCountdown=25`, hit=true. If hit && `mPhaseCounter==0`: `mPhaseCounter=0x37 (55)`, particle `(mX-90, mY+94)` renderOrder `0x61a80`, `PARTICLE_ZOMBIE_BOSS_FIREBALL (0x4b)`, `PlayFoley(FOLEY_IGNITE)`.
  - `BACKUP_DANCER` or `ZAMBONI`: range `0xa0 (160)`, damage 5, `mPhaseCounter=0x31 (49)`, particle `(mX-53, mY+35)`, effect 0x4b, ignite.
  - `POLEVAULTER` + `PHASE_POLEVAULTER_POST_VAULT` + `mRelatedZombieID==3`: range 0xa0, damage 1, `mPhaseCounter=0x5e (94)`, particle `(mX-17, mY+5)`, effect 0x4b, ignite.
  - If any of those type/variant conditions is active and `mPhaseCounter != 0` (after possible trigger), **`mPosX` is not stored and the football dust block is skipped** (zombie freezes for the attack duration, plants still burn every frame); polevaulter pre-vault dust block still runs (`0x52ABE8`).
- **Bugs/notes:**
  - `EagraceZombieBurnPlantsInFront` scans every `mPlants` DataArray slot checking only `mDead`, unlike `Board::IteratePlants` which also checks the `mID` key. Free slots with stale data could be hit.
  - Plant health is deducted directly without `TakeDamage`/`Die`/effects; plants can be driven negative while burning every frame (2/5/1 HP *per frame* while in range, even during the cooldown freeze). Very high damage.
  - Particle effect id 0x4b = `PARTICLE_ZOMBIE_BOSS_FIREBALL` (valid), render order 400000 (`RENDER_LAYER_TOP`).

## 3. `0x52AD30 Zombie::UpdateZombiePosition` (1 hook)
- Hook `0x52AD6A` -> `0x797E56` replaces the inlined `CheckForZombieStep()` type tests.
- Translation: replaced `CheckForZombieStep();` with explicit condition:
  `!mFlatTires && (ZAMBONI || CATAPULT || (DOLPHIN_RIDER && mRelatedZombieID==0xd) || (POLEVAULTER && PHASE_POLEVAULTER_IN_VAULT && mRelatedZombieID==3))` -> `CheckSquish(ATTACKTYPE_DRIVE_OVER)`.
- `CheckForZombieStep()` itself was left untouched (other callers if any keep original condition; in this binary it is inlined only here).

## 4. `0x52AE60 Zombie::Update` (3 hooks)
- Hook 1 `0x52AE6B` -> `0x7966E0` -> `0x7E20A3`: after `mZombieAge++` (labelled `mov ebx,[esi]` in payload), if `EagraceShouldRunModLogic(mApp)`:
  - `ZOMBIE_POGO`: `--(*(int*)&mBossFireBallReanimID)`; if `<=0` set to `0x64`, `mYuckyFace=true`, `mYuckyFaceCounter=0`.
  - `ZOMBIE_IMP`: `gEagraceData740110++`, `mFlyingHealth++`; if `!mHasArm` both +1 again; if `!mHasHead` `mBodyHealth=0`; if `mFlyingHealth > 0x12c (300)` reroll/place `ZOMBIE_BALLOON` (target type 16) at gridX `0xf` (15), `mFlyingHealth=Rand(5)` as gridY; then `--mBossFireBallReanimID`, if `<=0` set `0x114 (276)` + yucky face.
  - `ZOMBIE_REDEYE_GARGANTUAR`: if `mFollowerZombieID[0]==6` same counter-update chain with threshold `0xb4 (180)`, spawn `ZOMBIE_BOBSLED` (13) gridX `0xa (10)`, reset countdown `0x1f4 (500)`; else only countdown, reset `0xc8 (200)`. (The `type==0x20 && follower0==6` test later in the generic chain is unreachable/dedundant.)
  - Other types generic chain:
    - `ZOMBIE_BALLOON` with `mFlyingHealth<=0x64 (100)` and `mRelatedZombieID==0x12`: transform into `ZOMBIE_JACK_IN_THE_BOX`, `PHASE_JACK_IN_THE_BOX_POPPING`, `mPhaseCounter=0`.
    - `ZOMBIE_DANCER` with `mBodyHealth<=0x64`: same transform. Otherwise nothing.
    - `ZOMBIE_ZAMBONI`/`ZOMBIE_CATAPULT`: if `mBodyHealth<=0x64` same transform; else counter-update chain threshold `0x5dc (1500)` spawning `ZOMBIE_BOBSLED` at gridX `0xe (14)`, `--mBossFireBallReanimID`.
    - `ZOMBIE_JACK_IN_THE_BOX` + `PHASE_JACK_IN_THE_BOX_POPPING`: resets type/phase and `mPhaseCounter=0` every frame (so the pop explosions happen immediately next update).
    - `ZOMBIE_BUNGEE` + `PHASE_BUNGEE_GRABBING`: transform to JACK popping (same values).
    - `ZOMBIE_BOSS`: counter-update chain threshold `0xfa (250)` spawning `ZOMBIE_PAIL` (4) gridX `0xa (10)`, `--mBossFireBallReanimID` (no yucky reset).
    - `ZOMBIE_SNORKEL`: chain threshold `0xfa0 (4000)` spawning `ZOMBIE_SNORKEL` (11) gridX 14, countdown--.
    - `ZOMBIE_DOLPHIN_RIDER`: chain threshold `0x9c4 (2500)` spawning `ZOMBIE_DOLPHIN_RIDER` (14) gridX 14, countdown--.
  - All reroll loops use `Rand(0x21)` rejection sampling.
- Hook 2 `0x52AF17` -> `0x79E270` (+ slack path 0x7E06AB): when mod logic active, if `*(int*)&mIsFireBall != 0x233`:
  - if `ZOMBIE_JACK_IN_THE_BOX`: reads dword at first plant `+0xd3`; if nonzero decrements it and sets `mPhaseCounter=1`.
  - then writes `*(int*)&mIsFireBall = 0x233` (one-shot).
- Hook 3 `0x52AF29` -> `0x796320`: replaces `mPhaseCounter--`; skips decrement if `mFireballRow == 1`.
- **Bugs/notes:**
  - **Unaligned field access bug:** hook 2 reads/writes `*(int*)((char*)firstPlant + 0xd3)`. Plant `+0xD3` is inside `mMagnetItems[0]`, unaligned; this corrupts the first plant slot's magnet-item data and is not a real plant field. Also no null check on `mPlants.mBlock`.
  - Many counters (`+0x140`, `+0xE4`, `+0xDC`, `+0x14C`) overwrite vanilla fields; e.g. BOSS decrements `mBossFireBallReanimID`, and writing dword `0x233` to `mIsFireBall` clobbers bool+padding (harmless layout-wise, but semantically overloaded).
  - Transform to JACK doesn't update reanimation/body health etc. (potential visual/logic oddities).
  - The custom logic is gated only by `mGameScene==SCENE_PLAYING && WidgetManager[+0x94]==0`, so it runs in every gameplay mode, not only I-Zombie.

## 5. `0x52B110 Zombie::UpdateActions` (6 hooks)
- Hook 1 `0x52B1B4` -> `0x79E6DD`: `UpdateZombieNewspaper()` also for `TRAFFIC_CONE` with `mFollowerZombieID[0]==4`.
- Hook 2 `0x52B1CD` -> slack `0x6511C3`: `UpdateZombieJackInTheBox()` also for `ZOMBIE_BUNGEE`.
- Hook 3 `0x52B1F9` -> `0x7E03A8`: `UpdateZamboni()` also for `ZOMBIE_DUCKY_TUBE`.
- Hook 4 `0x52B238` -> `0x7A12BD`: `UpdateZombieImp()` now runs for `ZAMBONI`, `FOOTBALL`, `GARGANTUAR`, `CATAPULT` — **`ZOMBIE_IMP` itself is no longer in the condition** (the 6-byte original compare was replaced and payload omits 0x18). Marked BUG; could be intentional but looks like an omission.
- Hook 5 `0x52B245` -> `0x79662E` -> `0x798FB2`: `UpdateZombiePeaHead()` also for `SNORKEL && mRelatedZombieID==0xb`, `FOOTBALL`, `GATLING_HEAD`, and `DOOR && mRelatedZombieID==6 && mShieldType==SHIELDTYPE_DOOR` (plus original PEA_HEAD).
- Hook 6 `0x52B25F` -> `0x7E208F`: only when `EagraceShouldRunModLogic`: `UpdateZombieGatlingHead()` for:
  - `GARGANTUAR`/`REDEYE_GARGANTUAR` with `mFollowerZombieID[0]==1` or `2`;
  - `POGO`;
  - `SNORKEL && mRelatedZombieID==0xc`;
  - `BALLOON`, `FOOTBALL`, `CATAPULT`, `GATLING_HEAD`;
  - `DOOR && mRelatedZombieID==7 && mShieldType==SHIELDTYPE_DOOR`.
  - Note: because the original GATLING_HEAD compare was replaced by the helper-gated payload, when the helper returns non-zero (activity gating), original GATLING_HEAD no longer updates its reanim/actions.

## 6. `0x52B340 Zombie::UpdatePlaying` (2 hooks + 1 edit)
- Hook `0x52B41F` -> `0x7A16BA` (ice trap counter): if `REDEYE_GARGANTUAR && mFollowerZombieID[0]==6`, set `mIceTrapCounter=0` (flags from `xor eax,eax` cause `jne` not taken -> `RemoveIceTrap()` + release particle run); else decrement as before. Outer `if (mIceTrapCounter > 0)` retained.
- Edit at `0x52B446`/hook `0x52B448` -> `0x7A1678` (chilled counter): **the `jle` guard and `jne` check were both NOPed** by the edit. Semantics now: every frame, REDEYE variant 6 sets `mChilledCounter=0`, else `mChilledCounter--` (can go negative), then `UpdateAnimSpeed()` is called unconditionally. Implemented exactly; marked BUG (unconditional call/negative counter look like over-long edit, though harmless functionally apart from perf/chilled logic).
- Hook `0x52B464` -> `0x7A1699` (butter counter): same REDEYE variant 6 zeroing; outer `if (mButteredCounter > 0)` retained; `==0` triggers `RemoveButter()`.

## 7. `0x52BB40 Zombie::AnimateChewEffect` (1 edit)
- Edit `0x52BC8F` -> slack `0x651D85` -> `0x794BF6`: replaces `mov ecx,0x19` only when old `mEatenFlashCountdown <= 25`.
  - If plant seed is `SEED_PLANTERN`: `TakeDamage(80, 0)` (zombie takes 80 dmg).
  - Else if seed is `TORCHWOOD`, `TALLNUT`, `CACTUS`, or `PUMPKINSHELL`: `TakeDamage(25, 0)`.
  - If `mZombieType == ZOMBIE_IMP` and plant seed is NOT one of 12 exempt seeds (`SCAREDYSHROOM, SUNSHROOM, PLANTERN, WALLNUT, CHERRYBOMB, ICESHROOM, DOOMSHROOM, TALLNUT, JALAPENO, PUMPKINSHELL, EXPLODE_O_NUT, GIANT_WALLNUT`):
    - sets `aPlant->mDead = true` directly;
    - spawns particle effect **0x99** at `(plant.mX + [0x4008d0], plant.mY + [0x4008d0])`, renderOrder 0x61a80;
    - calls `IZombiePlaceZombie(ZOMBIE_BUNGEE, plant.mPlantCol, plant.mRow)`.
  - finally stores `mEatenFlashCountdown = 25`.
- **Bugs:**
  - `[0x4008d0]` is the NUL byte preceding the string `"anim_screendoor"` in the PE header slack; as float it is `0x696e6100` (~1.8e25). Particle coordinates become garbage (implemented via a bit-exact union constant + BUG comment).
  - ParticleEffect `0x99` (153) is far out of range of `gParticleDefArray` (104 entries, `theParticleParamArraySize = 0x68` in `LawnApp::LoadingThreadProc`). Out-of-bounds read in `AllocParticleSystem` likely causing crashes/garbage when IMP eats a normal plant.
  - Direct `mDead=true` bypasses `Plant::Die()` (DataArray state/events skipped).

## 8. `0x52E4C0 Zombie::CanTargetPlant` (1 edit)
- Edit `0x52E62A`: `mov byte [esp+0x28],0` -> `1`, i.e. local `aPlaceLadder` initialized `true` instead of `false` in the ladder carrying/placing block. Now a ladder zombie can place a ladder on any plant (unless an existing ladder is there); `CHEW` is refused for those plants as before.

## 9. `0x52EFF0 Zombie::ApplyAnimRate` (1 hook)
- Hook `0x52F01F` -> `0x79DAE5`: computes rate with custom multipliers before the chilled 0.5 factor:
  - `DOLPHIN_RIDER && mRelatedZombieID==0xe`: `*3.0` (`0x400810`)
  - `TRAFFIC_CONE && mRelatedZombieID==9`: `*8.0` (`0x400820`)
  - `BACKUP_DANCER`: `*2.0` (`0x400850`)
  - `PAIL && mRelatedZombieID==9`: `*8.0`
  - then: `IMP` or `GARGANTUAR`: `*5.0` (`0x4002dc`)
  - `REDEYE_GARGANTUAR`: `mFollowerZombieID[0]==6 ? *0.4 : *5.0` (`0x400d00=0.4`)
  - `BALLOON && mRelatedZombieID==0x12`: `*0.4`
  - `TRAFFIC_CONE && mRelatedZombieID==0xa`: `*0.0` (`0x400e30`)
  - stored then chilled `*0.5` (`[0x679300]`) as original.
- Note branch ordering means DOLPHIN variant with f0==0xe goes through 79DAEF's f0==9 check (false), etc.; replicated with matching else-if chain.

## 10. `0x52F050 Zombie::UpdateAnimSpeed` (1 hook)
- Hook `0x52F100` -> `0x7961F0`: after the snorkel-phase/IsDeadOrDying early return, if `mFireballRow > 0`: `mFireballRow--`, `ApplyAnimRate(0.0f)`, return. Otherwise original `mIsEating` check continues.
- `mFireballRow` overloaded as freeze timer. Note due to UpdatePlaying bug `UpdateAnimSpeed` is called every frame, so this counts down every frame.

## 11. `0x52F870 Zombie::CheckForPool` (1 hook)
- Hook `0x52F889` -> slack `0x6510CD`: expands inlined `ZombieTypeCanGoInPool` check to all zombie types `0..0x20` **except `ZOMBIE_BOSS` (0x19)**. Implemented as range + `!= ZOMBIE_BOSS` in `CheckForPool` only (did not touch `ZombieTypeCanGoInPool`).
- Side effect/risk: previously land-only types (ZAMBONI, GARGANTUAR, etc.) now enter pool transition logic if they reach pool squares (probably rare since they don't spawn in pool, but mod-spawned ones via I-Zombie helper can).

## 12. `0x52FB40 Zombie::EatPlant` (1 hook)
- Hook `0x52FCF0` -> slack `0x651478`: replaces `mPlantHealth -= 4` and adds:
  - `NEWSPAPER`: `mPlantHealth -= 0x80 (128)` only.
  - `FOOTBALL`: `mPlantHealth -= 9` only.
  - else:
    - if `WINTER_MELON` && health<=10: seedType=`ICESHROOM`, `mDoSpecialCountdown=1`.
    - if `WALLNUT` && health<=10: seedType=`CHERRYBOMB`, `mDoSpecialCountdown=1`.
    - if (`EXPLODE_O_NUT` or `TALLNUT`) && health<=10: seedType=`DOOMSHROOM`, `mDoSpecialCountdown=1`.
    - if (`PLANTERN` or `PUMPKINSHELL`) && health<=10: seedType=`JALAPENO`, `mDoSpecialCountdown=1`.
    - if `BOBSLED`: `mPlantHealth -= 0x16 (22)` (skips rest).
    - else: if `SUNSHROOM` && health<=10: seedType=`DOOMSHROOM`, `mDoSpecialCountdown=1`;
      - if (`TRAFFIC_CONE` or `PAIL`) && `mRelatedZombieID==9`: if `(int)mFollowerZombieID[1] != 1`: `mPlantHealth -= 6000`, `mFollowerZombieID[1]=1`;
      - if `DANCER`: `mPlantHealth -= 0x14 (20)`; else `mPlantHealth -= 4`.
- Notes: transformations are hacky (change seed type without reanim/state reset, just set `mDoSpecialCountdown=1` to trigger special). `mFollowerZombieID[1]` overloaded as one-shot flag. All original checks before the decrement still apply.

## 13. `0x530950 Zombie::ApplyChill` (1 hook)
- Hook `0x5309DE` -> slack `0x651275`: after computing `max(aChillTime, mChilledCounter)` in EAX, checks the first projectile slot `mBoard->mProjectiles.mBlock[0].mProjectileType == PROJECTILE_WINTERMELON (5)`; if so sets `mIceTrapCounter = 200`; then stores `mChilledCounter = max(...)` and calls `UpdateAnimSpeed()`.
- **BUG:** only checks DataArray slot 0, no `mID`/active check, no null check on `mBlock`; stale slot data (old winter melon) can make every subsequent ApplyChill also set ice trap 200.

## 14. `0x5323C0 Zombie::HitIceTrap` (1 edit)
- Edit `0x532492`: `PUSH 0x14` -> `PUSH 0x7f`: `TakeDamage(20, 1U)` -> `TakeDamage(127, 1U)` at end of HitIceTrap.

## 15. `0x5326D0 Zombie::ApplyButter` (1 edit)
- Edit `0x53273B`: `mButteredCounter = 400` -> `350` (`0x15e`).

## 16. `0x532B40 Zombie::RemoveColdEffects` (1 hook)
- Hook `0x532B51` -> `0x798381`. The binary's out-of-line call site is `Projectile::DoImpact` (0x46E056), where caller EDI = `Projectile*`; payload reads `Projectile+0x80` (`mCobTargetX` overloaded as variant-state int) and branches:
  - state 1 -> `mChilledCounter = 0x708 (1800)`, `UpdateAnimSpeed()`, return.
  - state 4 -> `mIceTrapCounter = 0x64 (100)`, `mChilledCounter = 0x708`, `UpdateAnimSpeed()`, return.
  - state 6 -> `mButteredCounter = 0x64 (100)`, `UpdateAnimSpeed()`, return.
  - otherwise original: if `mChilledCounter>0` set 0 + UpdateAnimSpeed.
  - Ice-trap removal block (`if mIceTrapCounter>0 RemoveIceTrap()`) runs before all states (hook is after it).
- Implementation: changed declaration to `RemoveColdEffects(int theProjectileState = -1)` in `Zombie.h` and implementation in `Zombie.cpp`; default -1 = vanilla branch (other C++ callers in Plant.cpp/Boss funcs compile unchanged and match the binary's inlined vanilla versions). **Follow-up needed:** `Projectile::DoImpact` (in Projectile.cpp) currently calls `theZombie->RemoveColdEffects()` without argument; to activate the modded states 1/4/6 it should call `theZombie->RemoveColdEffects(*reinterpret_cast<int*>(&mCobTargetX))`. I did not edit Projectile.cpp (outside my ownership).

## 17. `0x533240 Zombie::PlayDeathAnim` (1 hook)
- Hook `0x533377` -> `0x7D0702`: `if (mZombiePhase == PHASE_JACK_IN_THE_BOX_RUNNING) mZombiePhase = PHASE_JACK_IN_THE_BOX_POPPING; else mZombiePhase = PHASE_ZOMBIE_DYING;`.
- So killing a running Jack-in-the-Box makes it enter popping phase (and with the Update pre-hook resetting its phase counter, it explodes) rather than dying normally.

## 18. `0x534C70 Zombie::BossSpawnAttack` (1 hook)
- Hook `0x534CE7` -> slack `0x651A9C`: sets `mSummonCounter = 0` instead of the computed random value. RNG calls (`Rand(0x65)+450/350/150`) still execute in binary; preserved with `(void)RandRangeInt(...)` before `mSummonCounter = 0` in modes 0,1,2.

## 19. `0x534DC0 Zombie::BossSpawnContact` (1 hook)
- Hook `0x534E10` -> `0x7D07F1`: payload discards the age-based/list-selected `aZombieType` for **all** ages and rerolls `Rand(0x21)` until the type is NOT one of 15 excluded types:
  `DANCER(8), SNORKEL(11), DOLPHIN_RIDER(14), JACK_IN_THE_BOX(15), BALLOON(16), DIGGER(17), BUNGEE(20), CATAPULT(22), GARGANTUAR(23), IMP(24), BOSS(25), JALAPENO_HEAD(28), GATLING_HEAD(29), SQUASH_HEAD(30), REDEYE_GARGANTUAR(32)`.
  (Duplicate compares in asm 0x17/0x18/0x1c collapse to this set.)
- Original age branches kept for side effects (notably `TodPickFromArray` RNG when age>=12500).
- Uncertainty: `TodPickFromArray` call result discarded; preserved call so RNG stream matches. Could be optimised differently by compiler if inlined but function call has side effects.

## 20. `0x5350C0 Zombie::BossBungeeAttack` (1 hook)
- Hook `0x535101` -> slack `0x651AC9`: `mBossBungeeCounter = 0x6d6 (1750)` instead of `RandRangeInt(4000,5000)`; RNG call preserved with `(void)RandRangeInt(4000,5000);`.

## 21. `0x536080 Zombie::UpdateBoss` (1 hook)
- Hook `0x5362D9` -> slack `0x651ABA`: in the `Rand(...)==0` boss RV-attack branch, `mBossBungeeCounter = 0x6d6 (1750)` instead of `RandRangeInt(4000,5000)`; RNG call preserved.

## 22. `0x536EA0 Zombie::SetupWaterTrack` (hook attribution issue)
- Diff attributes `0x53801A` hook inside `Zombie::SetupWaterTrack`, but `Zombie::SetupWaterTrack` actually ends at `0x536EDE` (`ret 4` followed by `int3` padding). The hook at `0x53801A` lies in the **next function `FUN_00537F60`** (not present in reconstructed Zombie.cpp; appears to be an engine/container helper manipulating bit flags at `[esi+0x44]/[esi+0x48]` and calling virtuals).
- Payload `0x794100`: `pushal; eax=5; ...dead compares 1..4...;` always takes default: `SetWindowTextA(gLawnApp->mHWnd (gApp+0x350), "PvZ-Eagrace Max By Henry-joestar   (B&Eteam)  QQgroup:821960155" (VA 0x7c00c0)); popal;` then re-executes overwritten `mov eax,[ecx+0x28]; cmp [esi+0x24],eax; jmp 0x538020`. (Other strings at 0x7c0020/40/64/90 exist for the dead branches; 0x6522fc is the SetWindowTextA IAT entry.) The function pointer at 0x6522fc contains the RVA to hint/name "SetWindowTextA" in the file; at runtime loader resolves it.
- No change made to `Zombie::SetupWaterTrack` body (only an explanatory comment). This title-setting hook is in a function not represented in the source tree; follow-up for engine/other part if needed.

---

## Suspected bugs / things to watch
1. `Zombie::Update` pre-hook unaligned dword at first plant `+0xd3` (corrupts `mMagnetItems[0]` data / not a field). Likely real bug.
2. `AnimateChewEffect` IMP branch reads out-of-bounds particle definition `0x99` and adds garbage float `[0x4008d0]` (~1.8e25) to particle coords; likely crash or invisible particle. Killing plant by direct `mDead=true` bypasses `Die()`.
3. `UpdateActions` hook 4 drops original `ZOMBIE_IMP` condition; IMP no longer runs `UpdateZombieImp`. Possible regression.
4. `ApplyChill` inspects only `mProjectiles.mBlock[0]` without checking `mID`/active/null; stale projectile slot can permanently add ice trap counter 200.
5. `UpdatePlaying` chilled-counter edit overwrote `jle` and `jne`: `mChilledCounter` decrements unbounded negative and `UpdateAnimSpeed()` runs for every zombie every frame (performance + semantics regression). Probably overlong patch.
6. Several field overloads collide with vanilla fields (`mBossFireBallReanimID`, `mFlyingHealth`, `mShieldHealth`, `mRelatedZombieID`, `mFollowerZombieID[]`, `mIsFireBall`, `mFireballRow`); behavior depends on only those types using them. Boss `mBossFireBallReanimID--` in Update pre-hook could interfere with boss fireball tracking if boss fireball ID is live.
7. `UpdateZombieWalking` passive burn damages every frame (not per cooldown) and scans raw DataArray slots ignoring key.
8. `EagraceShouldRunModLogic` raw offset `mWidgetManager+0x94`; if field layout differs/field isn't modal pointer, gate behavior could be wrong. Confirm in actual headers/compiled layout if possible.
9. `gEagraceData740110` global should be shared with Board.cpp (follow-up).

## Crash report context: EIP 0x533D3C in `Zombie::UpdateDeath`
- No mod edits exist inside `Zombie::UpdateDeath` (0x5336B0..0x533F10) per `function_diffs.txt`.
- `0x533D3A` is `MOV EDX,[ESI+0x18]`, followed by coordinate/field compares (`[esi+0x1c]`, `[esi+0x5c]`) inside the `ZOMBIE_BOSS` "anim_flag" head-reanimation block; `0x533D35` calls `0x4731D0` (`Reanimation` lookup/anim helper) with ESI = head Reanimation object. EIP 0x533D3C is inside/end of that MOV (likely a fault reading `[esi+0x18]` with a bad ESI / dangling head reanimation object, or a corrupted return/indirect target if EIP is truly 0x533D3C). 
- In this area, mod code that could indirectly corrupt state:
  - `Update` pre-hook's unaligned write to first plant `+0xd3` and heavy reuse of `mBossFireBallReanimID` / `mSpecialHeadReanimID`-adjacent struct fields (note it writes dword at `+0x14c` only, so not `mSpecialHeadReanimID` at 0x144, but `mBossFireBallReanimID` at 0x140 IS decremented/reset).
  - `PlayDeathAnim` hook redirecting Jack phase can leave zombie in POPPING/other unexpected state, affecting `aHeadReanim`/reanimation IDs.
  - `AnimateChewEffect` OOB particle definition index can corrupt/abort memory via garbage `TodParticleDefinition*` (could crash later in unrelated code; reads only though `AllocParticleSystem` may allocate from garbage emitter defs and write out of bounds).
  - No direct stack imbalance found in my hook payloads; all `pushal/popal` pairs balanced, hook edits don't touch stack/ESI in UpdateDeath.
- Recommend verifying `mSpecialHeadReanimID` validity/Boss state in crash repro; also consider checking whether 0x533D3C is actually misreported EIP (faulting instruction starts at 0x533D3A). Not edited (per instructions).

## Items not fully done / follow-up
- `Projectile::DoImpact` should pass overloaded state `*reinterpret_cast<int*>(&mCobTargetX)` to `RemoveColdEffects(int)` to realize states 1/4/6.
- `Board.cpp` mod hook (0x7A031F) should share `gEagraceData740110`.
- Hook at 0x53801A belongs to engine function `FUN_00537F60` (no reconstructed source); only documented, not implemented.
- Full compilation/test was not possible in this Linux environment (no MSVC/mingw toolchain).
