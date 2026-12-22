# Zombies A — `src/Lawn/Zombie.cpp` (ZombieInitialize .. UpdateZombieDancer)

All edits are marked in the source with `//--EAGRACE_1.9.7:` (and `//--EAGRACE_1.9.7-BUG:` for bugs).
No headers were changed; `#include "System/PlayerInfo.h"` was added to `Lawn/Zombie.cpp` because the
mod reads `mPlayerInfo->mLevel`.

## Shared helpers added in `Lawn/Zombie.cpp` (above `ZombieInitialize`)

Reconstructed helper blocks for PVZ/slack code that was called from several zombie types:

- `gEagrace700000`, `gEagrace700010`, `gEagrace700014`, `gEagrace700018`, `gEagrace740000`,
  `gEagrace750000`, `gEagrace750004`, `gEagrace75000c` — the mod's globals that live in the
  unused zero-initialised image gap at VAs `0x700000..`, `0x740000`, `0x750000..` in the EXE.
  Kept non-static so other reconstructed files can share them (move them to a shared cpp if desired).
- `EagraceVariantUsesFiveRolls()` — exact translation of `FUN_007E2040`:
  returns false (0) only when `gLawnApp->mGameScene == SCENE_PLAYING` and
  `*(int*)((char*)gLawnApp->mWidgetManager + 0x94) == 0`; otherwise true (1).
  *Uncertainty:* the raw `+0x94` field of `WidgetManager` was not named in the headers (the other
  agent's helper also uses the raw offset and comments it as likely a modal/base-widget flag).
- `EagracePoleVariantUsesFiveRolls()` — `FUN_0079E23E`: false only when the above helper is false
  and **`gLawnApp->mBoard->mFutureMode`** (Board `+0x5763`) is non-zero. (The PAIL branch instead
  checks **`mApp->mFutureMode`**, LawnApp `+0x8BA` — both fields exist and were kept distinct.)
  A redundant null check on `gLawnApp->mBoard` was added in C++ for safety; the EXE dereferences it
  directly (only reached when `7E2040()` returned 0, so normally board exists).
- `EagraceAttachVariantHead(...)` — common head-attachment pattern shared by all the randomized
  "plant/zombie head" variants: finds the track, optionally sets `mImageOverride = IMAGE_BLANK`,
  `AddReanimation(0,0,0,type)`, `PlayReanim(anim, REANIM_LOOP, 0, 15.0f)`, stores
  `mSpecialHeadReanimID`, `AttachReanim(track->mAttachmentID, ...)`, resets body
  `mFrameBasePose = 0`, and calls `TodScaleRotateTransformMatrix(effect->mOffset, x, y, rot, sx, sy)`.
  `GetTrackInstanceByName()` uses `FindTrackIndex()`, which returns 0 for a missing track (same as
  the binary's raw index arithmetic; relevant for the balloon variant's literal track `"13"`).
- `EagraceApplyPailVisuals` / `EagraceApplyConeVisuals` — reconstructed tails `0x5228A9` and
  `0x522810` (show `anim_bucket`/`anim_cone`, hide `anim_hair`, set helm type/health 2/1400 or 1/370).
- `EagraceApplyDoorShieldAndBucket` — tail `0x7E0649` (door shield 1200, LoadPlain, AttachShield,
  pail visuals 1400).
- `EagraceApplyDoorShield1400` — tail `0x6512FA` (door shield 1400, LoadPlain, AttachShield).
- `EagracePailVariantFootballHead` — `0x79DEB9` / `0x79DD70` (mRelated=9, hide hair/head2,
  `anim_walk2`, football-zombie head `REANIM_ZOMBIE_FOOTBALL` at `anim_head1`, 43,-5,.2,-1,1,
  phase 101, variant=false; optionally door shield 1200 first).
- `EagraceApplyGatlingHeadBlock` — `0x523ABF/0x523AC5` reused by football/catapult/pogo
  (hide hair & head2, frames `anim_walk`, GatlingPea head at `anim_head1`, transform 65,-5 for
  normal or 80,-1 when `type == ZOMBIE_FOOTBALL` (the original global 0x75000c flag), phase 150,
  variant=false).
- `EagraceDoorVariantHead` — `0x79D42C` roll 0/1 (mRelated 6/7, hide `"1"` twice, `anim_walk2`,
  Peashooter/GatlingPea head on `anim_screendoor`, 52,30,.2,-1,1, phase 101, variant=false).

## `Zombie::ZombieInitialize` (0x522580)

58 direct edits + 14 PVZ hooks + slack trampolines reconstructed. The function was largely rewritten
per zombie type; below is every behavioural change.

### Common prefix (before the switch)
- `mPosX = 1040 + Rand(35)` (was `780 + Rand(40)`; direct edits at 0x522597/0x5225A4).
- After follower-ID loop (hook `0x7D0150`): if `gEagrace700018 == 1` set `mMindControlled = true`;
  then zero `gEagrace700010/14/18`. (The hook also rewrites follower[3]=0, already done by loop.)
- Body health (hooks `0x7D04FA`/`0x799185`): `BOBSLED -> 900`, `SNORKEL -> 2000`, else `270`.
- Hook `0x7A014C` (before re-vehicle load): if `mApp->mPlayerInfo->mLevel != 71` and
  `mGameMode != GAMEMODE_CHALLENGE_WAR_AND_PEAS_2` and `type == ZOMBIE_TRAFFIC_CONE`:
  roll `Rand(22)` until result is **5 or 21**; store it in `gEagrace700000`; if result == 5 set
  `mFollowerZombieID[0] = 4`. If player level == 71 and `type == ZOMBIE_REDEYE_GARGANTUAR`:
  roll `Rand(0x86)` until 0x85, store `gEagrace700000 = 0x85`, set `mFollowerZombieID[0] = 6`.

### Per-type switch changes
- **NORMAL**: unchanged.
- **DUCKY_TUBE** (`7E0260` -> shared `522810`):
  LoadPlain, hide `anim_hair`/`anim_head`/`Zombie_tie`, attach `REANIM_ICESHROOM` head on
  `Zombie_body` with (50,0,0.2,-0.8,0.8), set HelmType WALLNUT / 1500, `mVariant=false`,
  ShieldType DOOR / 1200, LoadPlain + AttachShield, then jump to the cone visual block
  (`0x522810`): show `anim_cone`, hide `anim_hair`, helm becomes TRAFFIC_CONE / 370 (overwriting the
  wallnut values). Result: ice-shroom head + door shield + cone helm stats.
- **TRAFFIC_CONE** (`79DB17` / `79E66A` / `79DC24`):
  - If `mFollowerZombieID[0] == 4`: attack rect (20,0,50,115), phase `PHASE_NEWSPAPER_READING`,
    newspaper shield 200, `mVariant=false`, `AttachShield()`, body health 1500.
    **Restored-source fix (`--EAGRACE_1.9.7-FIX`)**: the original binary kept the plain
    `REANIM_ZOMBIE` body + `anim_cone`, which has no `Zombie_paper_paper` / `Zombie_paper_hands`
    tracks (`AttachShield` is a no-op) and no `anim_gasp` / `anim_walk_nopaper` animations, so
    the newspaper model was missing (and after paper loss the head disappeared). The source now
    replaces the body reanim with `REANIM_ZOMBIE_NEWSPAPER`, hides hair and clears the cone helm.
  - Else: `Rand(5)` if `EagraceVariantUsesFiveRolls()` else `Rand(3)`. Roll 0: `mRelatedZombieID=9`,
    hide hair/head2, `anim_walk2`, attach `REANIM_ZOMBIE_FOOTBALL` head on `anim_head1` with
    (43,-5,0.2,-1,1), phase 101, variant false. Other rolls normal cone.
- **PAIL** (`7D9000`, `79DEB9`, `7D913A`, `79DD70`):
  base helm 1400. If `mApp->mFutureMode`: `Rand(5)`, else `Rand(3)`.
  Roll 0: football-head variant (no shield, mRelated=9, 43,-5,.2,-1,1, phase 101).
  Roll 1: door shield 1200 (LoadPlain+AttachShield).
  Roll 3 (Future mode only): football-head variant **with** door shield 1200.
  Other rolls: plain pail.
- **DOOR** (`7E0509`, `7E206D`, `79D42C`, `79D5C3`, `5228A9`):
  door shield 1200 + `LoadPlain`+`AttachShield`; then LoadPlain again, hide hair/head/tie, attach
  `REANIM_MAGNETSHROOM` head on `Zombie_body` with (50,0,0.2,-0.8,0.8), helm WALLNUT 1500,
  variant=false, shield door 1200, LoadPlain+AttachShield. If `!EagraceVariantUsesFiveRolls()`:
  roll `mBoard->mFutureMode ? Rand(5) : Rand(3)`; roll 0 -> Peashooter head on
  `anim_screendoor` + mRelated 6; roll 1 -> GatlingPea head on `anim_screendoor` + mRelated 7
  (both (52,30,.2,-1,1), phase 101, hide "1" twice, `anim_walk2`). Afterwards **always** applies
  pail visuals (helm PAIL 1400).
- **YETI** (`7D9117` -> `796463` which no-ops for non-polevaulter): football helm 1400, anim ticks 6,
  variant=false (all base stats kept).
- **LADDER** (`65141E`, `7D082A`, `7D08AA`, `79E543`): body & shield health 1000 each; unchanged
  ladder shield/rect; tail sets rect (50,0,57,115), hides `anim_hair`, football helm 1700,
  ticks 6, variant false. Roll 5/3; roll 0/1: `mFollowerZombieID[0]=3`, LoadPlain, hide `"1"` twice,
  `anim_ladderwalk`, attach `REANIM_POLEVAULTER` on `Zombie_ladder_1` (50,35,.2,-1,1), then repeat
  LoadPlain/hides/frames and attach `REANIM_ZOMBIES_WON` on the same track (50,35,.2,-1,1),
  phase 101, variant false.
- **BUNGEE**: body health 1500 (was 450); everything else unchanged.
- **FOOTBALL**: helm health 2800; then shared GatlingPea-head block (hide hair/head2,
  `anim_walk` (changed from `anim_walk2`), GatlingPea head at `anim_head1`, **football transform
  80,-1,0.2,-1,1**, phase 150, variant false).
- **DIGGER**: helm health 250 (was 100).
- **POLEVAULTER**: posX `1070 + Rand(1)` (was `800+70+Rand(10)`); after attack rect gets a football
  helm 1400/ticks 6/variant false (`7D9117`), then `796463` roll (Rand 5 if
  `EagracePoleVariantUsesFiveRolls()` else Rand 3): roll 0/1 -> `mRelatedZombieID=3`, LoadPlain,
  hide hair/head2, `anim_run`, `REANIM_POGO` head at `anim_head1` with (65,-5,.2,-1,1), phase 101.
- **DOLPHIN_RIDER**: roll 5/3; roll 0 -> `mRelatedZombieID=13` + `REANIM_POOL_CLEANER` head
  (43,-5,.2,-1,1); roll 1 -> `mRelatedZombieID=14` + `REANIM_ZOMBIE_FOOTBALL` head (32,9,.2,-1,1);
  both LoadPlain, hide hair/head2, `anim_walk`, phase 101. All dolphins then get
  rect(50,0,57,115), hide hair, football helm 1400, ticks 6, variant false (`797DFC`).
- **GARGANTUAR** (`0x523D10`): posX `1080 + Rand(1)` (was `845 + Rand(10)`); pole-variant roll
  unchanged; variant 2 -> telephonepole override `IMAGE_REANIM_ZOMBIE_GARGANTUAR_ZOMBIE`,
  `mFollowerZombieID[0]=1`, hide hair/head2, `anim_walk`, `REANIM_GARGANTUAR` head at `anim_head1`
  with (-25,-35,.2,-1,1), phase 101; variant 1 -> telephonepole `DUCKXING`,
  `mFollowerZombieID[0]=2`, hide hair/head2, `anim_walk`, `REANIM_GATLINGPEA` head
  (25,-40,.2,-1,1), phase 101.
- **REDEYE_GARGANTUAR** (`0x7A019E`): own copy of Gargantuar init, posX `845 + Rand(10)` (original),
  pole overrides, always `anim_head1` = `HEAD_REDEYE`, body health 6000; if
  `mFollowerZombieID[0] == 6` (level-71 lottery) body health **1,500,000**.
- **ZAMBONI**: body health 3050 (was 1350); posX `1080 + Rand(10)` (was 800 + Rand(10)).
- **CATAPULT**: body health 3500; posX `1080 + Rand(1080)`; then shared GatlingPea-head block
  (65,-5 transform), phase 150.
- **SNORKEL**: body health already 2000 from common block. Hide hair/head2, `anim_walk`,
  GatlingPea head at `anim_head1` (65,-5), phase 101, variant false; then `Rand(5)` sets
  `mRelatedZombieID` (0/2 -> 13, 1 -> 12, 3/4 -> 11). Both branches of `0x798C95` use `Rand(5)`.
- **JACK_IN_THE_BOX**: distance `775 + Rand(790)` (was 450+Rand(300)); early-explode chance
  `Rand(114514)==0` (was Rand(20)); when `IsOnBoard()` is true (only then) gives football helm
  1400 / ticks 6 / variant false (`0x6511DC`).
- **BOBSLED**: parentless posX 1060 (was 880), helm health 800 (was 300), phaseCounter 1 (was 500).
  Only non-cutscene on-board bobsleds get: door shield 1700, LoadPlain+AttachShield, hide `"1"`
  twice, `anim_push`, `REANIM_BOBSLED` head on `anim_screendoor` with (98,-5,.2,-1,1), phase 101,
  variant false.
- **FLAG**: posX 1060 (was 800); after flag attach gets football helm 1700, ticks 6, variant false,
  door shield 1200, LoadPlain+AttachShield.
- **POGO**: after base setup gets cone visuals (helm 370) and shared GatlingPea-head block
  (65,-5), phase 150, variant false.
- **NEWSPAPER**: shield health 200 (was 150); then rect(50,0,57,115), hide hair, football helm
  3000, ticks 6, variant false.
- **BALLOON**: altitude 105 (was 25), flying health 500 (was 20); GatlingPea head on `anim_head1`
  (65,-5), `anim_walk2`, phase 101; then rect(50,0,57,115), hide hair, football helm 1700,
  ticks 6; roll 5/3, roll 0/1 -> `mRelatedZombieID=18`, LoadPlain, hide hair/head2, `anim_walk2`,
  `REANIM_ZOMBIE_DOLPHINRIDER` head on track **`"13"`** (120,10,.2,-1,1), phase 101.
- **DANCER**: after base setup gets football helm 1450, ticks 6, variant false.
- **BACKUP_DANCER**: replaced whole case with LoadPlain, show `anim_cone`/hide `anim_hair`
  (cone-like visuals), football helm 500, ticks 6, variant false. **Phase assignment was removed.**
- **IMP**: intercepted by `0x7D074C`: rect(100,0,57,165), hide hair, football helm 3900, ticks 6,
  variant false; old IMP case (incl. 70 HP in IZombie) is dead code.
- **BOSS**: body health = `(IsAdventureMode() ? 0 : 40000)` + bonus based on
  `mApp->mPlayerInfo->mLevel`: 60 -> +250000, 70 -> +500000, otherwise +80000.
  (Was adventure ? 40000 : 60000.)
- **PEA_HEAD**: base Peashooter-head setup unchanged; then door shield 1400, LoadPlain,
  AttachShield, cone visuals (`0x522810`, helm cone 370). Phase counter stays 150.
- **WALLNUT_HEAD**: head reanimation changed `REANIM_WALLNUT` -> `REANIM_TEXT_FADE_ON` (98);
  helm health 1500 (was 1100); then door shield 1400 + LoadPlain + AttachShield.
- **TALLNUT_HEAD**: helm health 2600 (was 2200); then door shield 1400 + LoadPlain + AttachShield.
- **JALAPENO_HEAD**: same jalapeno head (55,-5); body health 570, fuse distance
  `560 + Rand(565)`; then `7E0649` = door shield 1200 + LoadPlain/AttachShield + pail helm 1400.
- **GATLING_HEAD**: hide hair/head2, `anim_walk2`, GatlingPea head (65,-5); phase counter 101
  (was 150); then door shield 1200 + bucket visuals/helm 1400.
- **SQUASH_HEAD**: unchanged squash head setup / phase pre-launch; then door shield 1200 +
  bucket visuals/helm 1400.

### Common post-switch tail
Hook `0x79E557` inserted after `mDead = false` (max-health adjustments):
- DOOR with `mRelatedZombieID == 6 || 7` -> `mShieldMaxHealth = 0`
- LADDER with `mFollowerZombieID[0] == 3` -> `mShieldMaxHealth = 0`
- BOBSLED -> `mShieldMaxHealth = 0` (unconditional)
- TRAFFIC_CONE with `mFollowerZombieID[0] == 4` -> `mHelmMaxHealth = 0`

## `Zombie::PickRandomSpeed` (0x524A70)
- Branch condition `PHASE_DIGGER_TUNNELING || PHASE_POLEVAULTER_PRE_VAULT || FOOTBALL || SNORKEL ||
  JACK`: if `mZombieType` is POLEVAULTER(3), FOOTBALL(7), JACK(15) or DIGGER(17) -> speed
  `RandRangeFloat(3.0f, 3.6f)`, otherwise original 0.66..0.68. (Slack hooks `651528`/`651503`.)
- DANCER/BACKUP_DANCER/POGO/FLAG branch: FLAG(1) and DANCER(8) get **3.0f**; backup dancer/pogo
  stay 0.45f. (Slack hook `6518C6` -> `651F9B`.)
- LADDER/SQUASH branch: `RandRangeFloat(1.0f, 1.5f)` (constants 0.79/0.81 patched to 1.0/1.5).
- NEWSPAPER_MAD/DOLPHIN branch: `RandRangeFloat(3.5f, 4.5f)` (constants patched 0.89/0.91 ->
  3.5/4.5).
- Default branch untouched (0.23..0.37).

## `Zombie::BungeeLanding` (0x524EF0)
- When starting to steal a plant: `mPhaseCounter = 600` (was 300; direct edit at 0x525124).

## `Zombie::UpdateZombiePogo` (0x525480)
- Default bounce height `aHeight = 125.0f` (was 40.0f; FLD 0x67959c -> PE header float 125.0).

## `Zombie::UpdateZombieCatapult` (0x5259D0)
- Both launch phase counters `mPhaseCounter = 700` (was 300; two direct edits).

## `Zombie::UpdateZombiePolevaulter` (0x525DC0)
- In the IN_VAULT bonk check the Tall-nut test now also includes Explode-o-nut and Giant Wall-nut
  (`SEED_EXPLODE_O_NUT`, `SEED_GIANT_WALLNUT`) via hook `0x7A1459`.

## `Zombie::UpdateZombieDolphinRider` (0x5261E0)
- When the jump ends and the zombie switches to `PHASE_DOLPHIN_WALKING_IN_POOL`: if
  `mRelatedZombieID == 0xe` set `mYuckyFace = true; mYuckyFaceCounter = 0;` (hook `0x797F47`).

## `Zombie::UpdateZombieJackInTheBox` (0x526AE0)
- Mind-controlled explosion radius `KillAllZombiesInRadius` changes from 115 (`JackInTheBoxZombieRadius`)
  to **127** (direct PUSH 0x73 -> 0x7F edit at 0x526C54). Non-mind-controlled radius stays 115.

## `Zombie::UpdateZombieGargantuar` (0x526D10)
- Hook `0x7A02FE`: when SMASHING loop finishes, if `mFollowerZombieID[0] == 6` -> phase NORMAL,
  else -> phase **THROWING**; then StartWalkAnim(20). (Normal gargantuars no longer return to
  NORMAL; likely bug.)
- Hook `0x7A125E`: thrown zombie type is computed instead of hard-coded IMP:
  if `mBoard->mLevel == 71`, roll `Rand(0x1F)` until result is FOOTBALL(7), CATAPULT(0x16) or
  GARGANTUAR(0x17); otherwise type = **ZOMBIE_ZAMBONI (12)**. Row is still picked with
  `PickRowForNewZombie(ZOMBIE_IMP)` and initialized via `AddZombieInRow(type, row, fromWave)`.
- Hook `0x7A0131`: when THROWING loop finishes, set phase NORMAL unless
  `(mZombieType == REDEYE_GARGANTUAR && mFollowerZombieID[0] == 6)`; StartWalkAnim(20) always.

## `Zombie::UpdateZombiePeaHead` (0x5273D0)
- Hook `0x799111`: when firing, if `mZombieType == ZOMBIE_SNORKEL && mRelatedZombieID == 0xb`
  fire `PROJECTILE_BASKETBALL` instead of `PROJECTILE_ZOMBIE_PEA`, and set phase counter **550**.
- Direct edit 0x5275AF: normal shot reload phase `80` (was 150).

## `Zombie::UpdateZombieGatlingHead` (0x527750)
- Phase counter reset in the `== 0` branch: `101` (was 150; edit at 0x52782E).
- Hook `0x795E3E` / `0x79E29D`: at the start of a shot event, if
  `(mZombieType == GARGANTUAR || mZombieType == REDEYE_GARGANTUAR) && mFollowerZombieID[0] == 1`
  set `gEagrace740000 = 1`.
- Hook `0x795E18`: if `gEagrace740000 == 1`, the projectile type becomes
  `PROJECTILE_BASKETBALL` instead of `PROJECTILE_ZOMBIE_PEA` and `gEagrace740000` is reset to 0.

## `Zombie::UpdateZombieDigger` (0x528310)
- First rise phase counter (TUNNELING -> RISING) `330` (was 130; edit at 0x528352). The
  `TodAnimateCurve(130, 40, ...)` calls were not changed (bug comment added).

## `Zombie::SummonBackupDancer` (0x528760)
- New backup dancer `mPhaseCounter = 1` (was 150; edit at 0x528882). Rise curve still uses 150.

## `Zombie::SummonBackupDancers` (0x528970)
- Assignment `mFollowerZombieID[i] = SummonBackupDancer(...)` was replaced by 7 NOPs in the binary:
  the function is still called but its returned ID is discarded. This makes every slot look empty
  forever, so backup dancers are summoned repeatedly (BUG comment added).

## `Zombie::UpdateZombieBackupDancer` (0x528B80)
- `GetDancerPhase()` call replaced by constant `PHASE_DANCER_DANCING_LEFT` (0x2c); backup dancers
  ignore their leader's dance phase and always walk/dance left.

## `Zombie::UpdateZombieDancer` (0x528CA0)
- `mPhaseCounter` after SummonBackupDancers / entering SNAPPING_FINGERS_HOLD is `15` (was 200;
  edit at 0x528EB4), so summon cycles occur much faster.

## Suspected bugs / caveats
1. **Stack corruption in two PVZ variant paths** (can't be represented in C++ without asm; noted
   in source): DOOR roll-1 path `0x79D5C3` misses its `POPAD` after the `PUSHAD` lottery; PAIL
   Future-mode roll-3 path `0x79DD70` executes two `POPAD`s (0x7D9106 then 0x7D910C). Depending on
   the surrounding stack frames these corrupt ESP/registers; the door path can also produce a wrong
   `mRenderOrder` because the common tail reads the render-layer/offset locals from the shifted ESP.
2. `SummonBackupDancers` NOPed follower store -> infinite respawn (documented above).
3. `UpdateZombieGargantuar` smash completion puts ordinary Gargantuars into THROWING; after a throw
   this can loop/re-enter the throwing branch with StartWalkAnim each frame.
4. Gargantuar now throws a **Zamboni** on every level except board level 71 (where it throws random
   Football/Catapult/Gargantuar) while still setting IMP-specific fields (`PHASE_IMP_GETTING_THROWN`,
   etc.) and picking the row with `PickRowForNewZombie(ZOMBIE_IMP)`. Likely intentional over-buff
   but also very odd.
5. Balloon's special variant uses track name literal `"13"`; `FindTrackIndex` returns 0 when not
   found (logs a trace), so it attaches to the first track, likely a typo for `anim_head1`. The
   `"1"` prefixes used by door/ladder/bobsled also match no track (harmless no-op hides).
6. `WALLNUT_HEAD` head reanim changed to `REANIM_TEXT_FADE_ON` (98) — probably wrong/odd asset.
7. `BACKUP_DANCER` no longer initializes `mZombiePhase` to `PHASE_DANCER_DANCING_LEFT`; it stays
   at PHASE_ZOMBIE_NORMAL until `UpdateZombieBackupDancer` forces the constant 0x2c.
8. Digger and backup-dancer phase counters were multiplied/mismatched while their `TodAnimateCurve`
   lengths were left unchanged (130 and 150 respectively).
9. Max-health zeroing in `0x79E557` (door variants 6/7, ladder variant f4=3, all bobsleds, cone
   variant f4=4) leaves current health > max health (max 0); likely affects health bar / damage
   logic.
10. Boss health in Adventure mode loses its original 40000 base (becomes 80000 normally, 250000 at
    level 60, 500000 at level 70; non-adventure adds 40000 on top). Redeye at player level 71 can
    reach 1,500,000 HP.
11. `EagraceVariantUsesFiveRolls` reads `WidgetManager + 0x94` raw; exact field name not confirmed.
12. `Zombie.cpp` now defines the mod globals (`gEagrace700000` etc.); if other reconstructed files
    reference the same VAs they should share these symbols.
13. Old JALAPENO_HEAD body at 0x523977..0x523AB0 (including its four dead edits) is unreachable after
    hook 0x523971 -> 0x651655; our switch implements the live slack copy instead.

## Files touched
- `src/Lawn/Zombie.cpp` only (plus new helper block near the top and `#include "System/PlayerInfo.h"`).
