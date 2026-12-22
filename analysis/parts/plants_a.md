# Plant.cpp part A (plants_a) — reconstruction report

Scope: `src/Lawn/Plant.cpp` functions assigned to plants_a (22 entries). All edits are marked
`//--EAGRACE_1.9.7:`. One include (`MessageWidget.h`) and a small block of helpers/globals were added near
the top of `Plant.cpp` (after `gPlantDefs`).

## Helpers added in Plant.cpp
- `int gEagraceFlag740000 = 0;` — the mod's scratch flag at `0x740000`. Set to 1 around special `AddPlant()`
  calls. In the shipped EXE it is consumed by a hook in `Zombie::UpdateZombieGatlingHead` (`0x527988 -> 0x795E18`)
  which changes the spawned projectile from `PROJECTILE_ZOMBIE_PEA` (0xd) to `PROJECTILE_BASKETBALL` (9) and clears
  the flag. External linkage so a reconstructed `Zombie.cpp` can share it (`extern int gEagraceFlag740000;`).
- `EagraceIsGameplayNoModal(LawnApp*)` — mirrors PVZ helper `0x7E2040`: returns true only when
  `mGameScene == SCENE_PLAYING` and `*(void**)((char*)mWidgetManager + 0x94) == nullptr`.
  **Layout note:** in the shipped binary, `WidgetManager+0x94` is dereferenced as a Widget/dialog pointer
  (`0x7E212D` reads `[ptr+0x194]`, which matches `AlmanacDialog::mSelectedSeed`). It behaves like the
  active base-modal dialog pointer. The vanilla-recon `WidgetManager.h` has no offset annotations and computes
  offsets from STL containers that may differ from this Chinese build, so the helpers use the raw `+0x94` offset
  rather than a named member.
- `EagraceAllocParticleAt()` — mirrors `0x7D01A0`: `AllocParticleSystem((float)x, (float)y, 400000, effect)`.
- `EagraceSpawnControlledZombie()` — mirrors `0x7D0000` + the mind-control hook `0x7D0150`:
  computes gridX from plant pixel X as `round((plantX-65)/80)` when `plantX >= 65`, otherwise 0; calls
  `AddZombieInRow` (for the non-bungee zombie types used: 1 FLAG for MagnetShroom, 5 NEWSPAPER for GoldMagnet),
  sets `mPosX = GridToPixelX(gridX,row) - 30.0f` (what `Challenge::IZombiePlaceZombie` does) and sets
  `mMindControlled = true` (what the `0x7D0150` ZombieInitialize hook does when global `0x700018 == 1`).
  We deliberately did not depend on a cross-file global for mind-control so the behavior is self-contained.

## Function-by-function

### 0x45DB60 `Plant::PlantInitialize`
Changed:
- Health hook `0x45DC52 -> 0x7E2172` (+ `0x794B05`, `0x7988F0`, `0x794B0B`, `0x7993F3`, `0x7E2318`):
  only when `EagraceIsGameplayNoModal(mApp)`:
  - `LEFTPEATER` -> health 7000
  - `PLANTERN` or `SCAREDYSHROOM` -> health 6500 (scaredy path has a dead store of 4000 then 6500 in asm)
  - all others -> 300; for `GRAVEBUSTER` additionally spawns an invisible CHERRYBOMB at same cell with
    `imitaterType = 1` and sets `gEagraceFlag740000` around it; for `COBCANNON` additionally spawns a visible
    FUMESHROOM at same cell with `imitaterType = 1` and sets/resets the flag.
  - Otherwise (not gameplay/no-dialog) health = 300 as vanilla.
  Implemented with `Board::AddPlant(...)`; `mVisible` set to match asm (`+0x18` = 0 for cherry bomb, 1 for fume).
- `mDisappearCountdown` 200 -> 170 (`0x45DC5F`).
- MagnetShroom/GoldMagnet hook `0x45DCA8 -> 0x796000 -> 0x7E20EF`:
  when gameplay/no-dialog:
  - MAGNETSHROOM: spawns mind-controlled FLAG zombie (`type 1`) at same row/column, particle `0x58` at plant.
  - GOLD_MAGNET: spawns mind-controlled NEWSPAPER zombie (`type 5`), particles `0x58`, `0x46`, `0x1d` at plant,
    then particle `0x47` at every zombie in `mBoard->mZombies` that is not dead and not mind-controlled;
    then sets `mBoard->mAdvice` label `_S("[DIO]")`, `mDuration = 700`, `mMessageStyle = 1`
    (`MESSAGE_STYLE_TUTORIAL_LEVEL1`). (The binary builds the string via `0x404450` and calls
    `MessageWidget::SetLabel`; style 1 and duration 700 are then explicitly stored.)
- Nocturnal sleep check (`0x45DE56`, `0x45DE65` NOPs): the inlined `IsNocturnal` test in PlantInitialize had
  SUNSHROOM(9), FUMESHROOM(10), DOOMSHROOM(15) removed. Rewritten as
  `IsNocturnal(mSeedType) && mSeedType != SUNSHROOM && != FUMESHROOM && != DOOMSHROOM`.
  (Note: `Plant::IsNocturnal` itself was not patched, only this inlined occurrence.)
- Switch health/init constants:
  - WALLNUT 4000 -> 8000 (`0x45E1A7`)
  - EXPLODE_O_NUT 4000 -> 12000 (`0x45E1BA`)
  - GIANT_WALLNUT hook `0x45E204 -> 0x7A147C`: health = 16000; sets `gEagraceFlag740000=1`; iterates plants
    (`mPlants`, stride 0x14c) and marks `mDead=1` for every PUMPKINSHELL in the same column and row in
    `{mRow-1, mRow, mRow+1}`; then calls `AddPlant(col, mRow, PUMPKINSHELL, 1)` visible=1; if `mRow != 0`
    also `AddPlant(col, mRow-1, ...)`; then always `AddPlant(col, mRow+1, ...)`; resets flag; then normal
    `mBlinkCountdown = 1000 + Rand(1000)`. Implemented using `gLawnApp->mBoard` like the asm, with a null guard
    (original only null-checks before the plant loop, not before the AddPlant calls).
  - TALLNUT 8000 -> 12000 (`0x45E215`)
  - GARLIC 400 -> 900 (`0x45E242`)
  - CHERRYBOMB/JALAPENO `mDoSpecialCountdown` 100 -> 70 (`0x45E300`)
  - POTATOMINE `mStateCountdown` 1500 -> 500 (`0x45E34E`)
  - SUNSHROOM `mStateCountdown`: 12000 -> 10000 **only in the IsInPlay branch**; else branch remains 12000
    (`0x45E3F1` only patched the in-play copy). Written `IsInPlay() ? 10000 : 12000`.
  - PUMPKINSHELL health 4000 -> 25000 (`0x45E445`)
  - INSTANT_COFFEE `mDoSpecialCountdown` 100 -> 30 (`0x45E521`)
  - SPIKEROCK health 450 -> 800 (`0x45E5C3`)
Uncertainties / bugs:
- `gLawnApp->mBoard` may be null in Almanac preview for GIANT_WALLNUT in the original (would crash in AddPlant);
  our implementation guards `aBoard != nullptr` (the original only guarded the plants loop). Treated as a
  likely latent crash bug.
- `AddPlant(..., mRow+1, ...)` is unconditional for GiantWallnut and could create a plant at an invalid row
  (e.g. row 4 -> 5 depending on max rows); matched as-is.
- `imitaterType` passed as 1 (SEED_SUNFLOWER) in all special AddPlant calls; matched literally.

### 0x45ED00 `Plant::DoRowAreaDamage`
- Slack hook `0x651DB7`: base `aDamage = 20` constant replaced by 40, or 60 for FUMESHROOM/GLOOMSHROOM.
  Rewritten `aDamage = (FUME||GLOOM) ? 60 : 40`.
- **Suspect bug due to flag clobber**: the slack payload ends with `cmp [mSeedType],0x2a` / `0xa`, so the
  following original `je 0x45edfa` (intended to test `zombieType == ZAMBONI`) now always jumps for
  FUME/GLOOM (ZF=1) and never jumps for other plants (ZF=0). The fallback `cmp eax,0x16` only catches
  CATAPULT. Therefore ZAMBONI no longer triggers the spike fast-path; FUME/GLOOM would enter it if called with
  `DAMAGE_SPIKE` set (they normally aren't). Implemented faithfully:
  `if ((FUME || GLOOM || zombieType == ZOMBIE_CATAPULT) && TestBit(damageFlags, DAMAGE_SPIKE)) { aDamage=1800; ... }`
  and marked `EAGRACE_1.9.7-BUG`.
- Slack hook `0x651E5D`: if `(unsigned)this >= 0x1000000` and `(unsigned)mSeedType >= 10` (includes GLOOM via
  `seed==0x2a` check; effectively all seeds >= FUMESHROOM) clears zombie `mChilledCounter` and
  `mIceTrapCounter` before `TakeDamage`. Note threshold is on `mSeedType`, so almost every plant except seeds
  0..9 dispels chill/ice trap. Implemented as such (uncertain intent; maybe intended only FUME/GLOOM; looks like
  a broad/buggy condition).

### 0x45EF10 `Plant::FindTargetAndFire`
- `0x45F1E0`: KERNELPULT butter roll `Sexy::Rand(4) == 0` -> `Sexy::Rand(2) == 0`.

### 0x45F8A0 `Plant::UpdateShooter`
- Hook `0x45F939 -> 0x7994B1`: when `mLaunchCounter != 25`, checks counter 31.
  - If seed == CABBAGEPULT(32): fires primary and returns.
  - Else control falls back into the original counter-25 seed checks (`cmp eax,7/0x34/0x1c`), so REPEATER,
    LEFTPEATER and SPLITPEA also fire their usual shots at counter 31. Implemented faithfully as an extra
    `else if (mLaunchCounter == 31)` block (marked as quirk/suspected unintended fallthrough in report).
  - Counter 25 behavior unchanged (CABBAGEPULT does not fire at 25).

### 0x45F9A0 `Plant::UpdateProductionPlant`
- Marigold coin drop edits (`0x45FAFC` `-0x25 -> -0x16`; `0x45FAFF` `+0x63 -> +0x54`; `0x45FB0B` `esi=2 -> 0x10`):
  computed coin type = `seedType - 22` (16 = `COIN_USABLE_SEED_PACKET`) and rand bound = `coinType + 84` (100).
  If rand < 10, sets coin type to 0x10 (same). Result: Marigold always drops `COIN_USABLE_SEED_PACKET`
  with `COIN_MOTION_COIN`, still consuming `Rand(100)`. Implemented verbatim arithmetic.

### 0x45FC70 `Plant::UpdateGraveBuster`
- Landing->Eating `mStateCountdown` 400 -> 70 (`0x45FCE0`).

### 0x460060 `Plant::UpdateTanglekelp`
- Hook `0x4600E7 -> 0x797FB2`: when grabbing a target, instead of
  `mState = STATE_TANGLEKELP_GRABBING`, sets `mSeedType = SEED_POTATOMINE` and
  `mState = STATE_POTATO_ARMED` (0x10), then continues with `mStateCountdown = 100`, PoolSplash, vines reanim
  and target id as before. Rest of function unchanged.

### 0x460610 `Plant::UpdateTorchwood`
- Three hooks (`0x7983DB`, `0x7984C5`, `0x798132`) massively extend which projectiles interact with Torchwood.
  The mod repurposes Projectile fields `+0x38` (normally `mPosZ`), `+0x80` (normally `mCobTargetX`), and
  `+0x88` (normally `mTargetZombieID`) as integer/pointer scratch slots:
  - `+0x88`: current source plant pointer; `+0x38`: previous/initial source plant pointer;
  - `+0x80`: integer conversion-state slot.
  Rewritten logic per projectile in same row:
  1. If type is FIREBALL(6), SPIKE(8), CABBAGE(2), STAR(7), BUTTER(12), PUFF(4), SNOWPEA(1), or state slot is
     3/1: compute `dx = (mX+30) - proj->mX`; if `dx*dx <= 500` (<=500, signed compare), store
     `slot88 = this` and if `slot38 == 0` store `slot38 = this`.
  2. Determine whether to run the overlap test: PEA(0), STAR(7), PUFF(4), CABBAGE(2), BUTTER(12), SNOWPEA(1),
     SPIKE(8) always; FIREBALL(6) only if state slot in {0,3,1}.
  3. `GetRectOverlap(attackRect, projectileRect) < 10` -> skip.
  4. PEA -> ConvertToFireball.
     FIREBALL: if `slot38 == slot88` skip; else `slot38 = slot88`; state 0->3, 3->2, 1->4 each converts to
     fireball; other states skip.
     SPIKE: skip if `slot38 != slot88`; `slot38=slot88`; state=5; convert.
     BUTTER/STAR: skip if unequal; state=6; convert.
     PUFF: skip if unequal; state=7; convert.
     SNOWPEA: ConvertToPea.
     CABBAGE: reaches overlap test but falls through with no conversion.
  Uncertainty: the exact gameplay meaning of the repurposed slots is inferred from usage; the odd
  "fireball skips conversion when slot38 == slot88" means the first torchwood touch after slot38 is 0 sets
  slot38=this and skips, so a fireball only converts when encountering a different torchwood plant. Marked in
  comments; implemented exactly as disassembled.

### 0x4606F0 `Plant::DoSquashDamage`
- Damage 1800 -> 2200 (`PUSH 0x708 -> 0x898`).

### 0x460DD0 `Plant::UpdateDoomShroom`
- `mDoSpecialCountdown` 100 -> 70 (`0x460DFB`).

### 0x461320 `Plant::UpdateChomper`
- Ready->biting `mStateCountdown` 70 -> 35.
- `0x46144A JZ -> JMP`: any non-null target now sets `doBite = true` regardless of zombie type (Gargantuar/
  RedEye/Boss no longer instant-swallowed).
- Bite damage 40 -> 100 (`PUSH 0x28 -> 0x64`).
- Hook `0x4614E0 -> 0x7E1987`: after damaging the target zombie, damages every zombie served from
  `mBoard->mZombies.mBlock[0..mMaxUsedCount)` (stride 0x15c in asm) satisfying:
  - not `mDead`
  - not (type == ZOMBIE_DIGGER && phase == PHASE_DIGGER_TUNNELING (0x20))
  - `-5 <= zombie.mX - plant.mX <= 384`
  - row within `mRow-1 .. mRow+1`
  for 50 damage (flags 0). (Asm uses do-while-style loop that even touches slot 0 when `mMaxUsedCount==0`;
  we used a normal count-bounded loop to avoid invalid access. Also checks mDead twice; redundant.)

### 0x4615D0 `Plant::GetFreeMagnetItem`
- No edit in `GetFreeMagnetItem` itself. The diff row attributed to this function (`0x46163A`) actually falls
  into the following function `Plant::MagnetShroomAttactItem` (starts `0x461610`; source has a stale
  `//0x460610` comment). `mStateCountdown` there changed 1500 -> 1100. Edited in `MagnetShroomAttactItem`.

### 0x461D90 `Plant::UpdateMagnetShroom`
- `0x4620A2 JA -> JO` after `cmp (aDiffY+2), 4`: `JO` after a CMP with small row deltas essentially never
  triggers, so the `abs(aDiffY) <= 2` row filter is effectively disabled. Removed row condition (kept
  `mX > BOARD_WIDTH` filter).
- Hook `0x4620C3 -> 0x7E04F1`: accepts `zombieType == ZOMBIE_DOOR(6)` in addition to helmType == PAIL(2);
  then original helmType==FOOTBALL(3) still accepted.
- `0x4620D8 cmp shieldType,3 -> -1`: LADDER shield no longer accepted (still accepts DOOR=1; -1 is impossible).
- `0x4620DD cmp phase,0xf -> -1`: Jack-in-the-box running no longer accepted (-1 impossible).
- `0x462124 JE -> JO` after `TEST al,al` from `GetCircleRectOverlap`: TEST clears OF so JO is never taken;
  the circle overlap test result is ignored (effectively all qualifying zombies in range are considered).
  Implemented by calling `GetCircleRectOverlap(...), true` (result ignored) and retaining distance scoring.

### 0x462B80 `Plant::Squish`
- Hook `0x462BDE -> 0x797AAE` (chain through `0x7A1641`, `0x7993E5`): when squished and awake, transforms:
  - CHERRYBOMB -> JALAPENO then `DoSpecial()`
  - JALAPENO -> CHERRYBOMB then `DoSpecial()`
  - WALLNUT / PUMPKINSHELL / TALLNUT -> CHERRYBOMB then `DoSpecial()`
  - PLANTERN -> JALAPENO then `DoSpecial()`
  - EXPLODE_O_NUT / LEFTPEATER / SUNSHROOM -> DOOMSHROOM then `DoSpecial()`
  - DOOMSHROOM / ICESHROOM / POTATOMINE(non-NOTREADY) -> `DoSpecial()` unchanged, else normal squish.
  Implemented as an if/else chain inside `if (!mIsAsleep)`, before the original squish body.

### 0x462CE0 `Plant::UpdateBowling`
- EXPLODE_O_NUT explosion radius 90 -> 127 (`PUSH 0x5a -> 0x7f`) in `KillAllZombiesInRadius`.

### 0x463150 `Plant::UpdateAbilities`
- Hook 1 `0x46323E -> 0x796250`:
  - For GOLD_MAGNET: `mStateCountdown++`; if becomes 600 sets `mDead = true` and falls into countdown
    decrement path (with EAX=old countdown, so ends at 598); otherwise loops all zombies and sets
    `mFireballRow = 1` on every zombie with `mMindControlled != 1`, then skips countdown handling.
  - Other seeds: unchanged EAX=countdown value passed to hook 2.
- Hook 2 `0x463248 -> 0x79884F -> 0x7A1574 -> 0x7A3000`:
  - Countdown decrement if > 0; then if countdown == 0:
    - LEFTPEATER(52): if health < 2000, set countdown 100, `mX += 2`, iterate zombies in same row with `zombieX` in `[mX-60, mX+30]`
      (asm: `zombieX+60 >= mX && zombieX-30 <= mX`); for each:
      REDEYE_GARGANTUAR with `[z+0xf4]==6` -> phase normal; BOSS(25) -> phase 0x4f (`PHASE_BOSS_IDLE`);
      others -> `PHASE_ZOMBIE_MOWERED` (3). If `mX > 800` call `Die()`.
    - Otherwise, if `*(int*)(this+0xd8) != 1` (mMagnetItems[0].mItemType != MAGNET_ITEM_PAIL_1(1)):
      - MAGNETSHROOM(31): if health <= 2500, spawn 2 invisible DOOMSHROOM + 1 invisible JALAPENO at own
        cell (`imitater=1`, flag 0x740000 around), set `[this+0xd8]=1`.
      - WALLNUT: health <= 200 -> mSeedType=CHERRYBOMB, mDoSpecialCountdown=1.
      - TALLNUT or GIANT_WALLNUT: health <= 500 -> mSeedType=DOOMSHROOM, mDoSpecialCountdown=1.
      - PUMPKINSHELL: health <= 500 -> mSeedType=JALAPENO, mDoSpecialCountdown=1.
  - After all branches (non-gold path), asm at `0x46324F` stores EAX (decremented old countdown) back into
    `mStateCountdown`. We reproduce this final store. **Suspect bug:** it overwrites LEFTPEATER's
    `mStateCountdown = 100` with 0, so the charge triggers every frame instead of every 100 frames; if
    intended as a delay the continuation should be `0x463252` rather than `0x46324F`.
  - **Suspect bug/oddity:** setting `[this+0xd8]=1` uses `mMagnetItems[0].mItemType = MAGNET_ITEM_PAIL_1`
    as a one-shot marker, which may cause a phantom magnet item to be drawn by `DrawMagnetItems` (positions
    were never initialized for this synthetic item).
  - **Suspect bug/oddity:** GOLD_MAGNET countdown cycles 598->599->600 (sets mDead) ->598 repeatedly.
- Edit `0x4632AD`: ICESHROOM branch inlined `mDoSpecialCountdown = 100 -> 50` (0x64 -> 0x32). Inlined into
  UpdateAbilities instead of editing `UpdateIceShroom` (which has no standalone diff).
- Hook 3 `0x4633A1 -> 0x794B4F`: dispatch `PLANTERN(25)` also calls `UpdateTorchwood()` (in addition to
  TORCHWOOD(22)). All other dispatch cases (4, 0x15/0x2e, 0x13, 0xd) are base behavior and unchanged.

### 0x463470 `Plant::IsUpgradableTo`
- `SPIKEROCK <- SPIKEWEED` branch replaced by `TWINSUNFLOWER <- SUNFLOWER` (duplicate of earlier check;
  Spikerock no longer upgradable).
- `GOLD_MAGNET <- MAGNETSHROOM` branch replaced by `TWINSUNFLOWER <- SUNFLOWER` (duplicate; Gold Magnet no
  longer upgradable).
- `GLOOMSHROOM <- FUMESHROOM` branch replaced by `WINTERMELON <- FUMESHROOM` (Fume-Shroom can now upgrade
  directly to Winter Melon).

### 0x463920 `Plant::UpdateReanim`
- `0x463B92 JNZ -> JMP`: the `if (mSeedType == SEED_LEFTPEATER) { aOffsetX += 80*scaleX; aScaleX *= -1; }`
  block is never executed. Disabled it (`if (false && ...)`).

### 0x463E40 `Plant::Update`
- Hook `0x463E41 -> 0x7E212D`: at function entry, if `mWidgetManager`'s base-modal pointer at +0x94 is non-null
  and `*(int*)(modal + 0x194) == SEED_GOLD_MAGNET(0x2d)`, return immediately without updating. Implemented at
  start of `Update()` using raw offsets.

### 0x464820 `Plant::UpdateShooting`
- Hook `0x464A3A -> 0x7995EA`: for GATLINGPEA, replaced the first fire counter check (`18`) with checks for
  1, 11, 21, 31, 41, 51, 61, 71, 81; values 1/11/21/31/41/51/61/71 fire, 81 falls through to the original
  35/51/68 checks and does not fire; original 35 and 68 still fire. Final firing counter set:
  `{1, 11, 21, 31, 35, 41, 51, 61, 68, 71}` (18 no longer fires). Implemented.
- Edit `0x464D4A`: COBCANNON arming `mStateCountdown` 3000 -> 1000.

### 0x4660B0 `Plant::DrawSeedType`
- `0x466190 JNZ -> JMP`: LEFTPEATER horizontal mirror block is never executed. Disabled with `if (false && ...)`.

### 0x4665B0 `Plant::BlowAwayFliers`
- Hook `0x4665FE -> 0x651222`: original `IsFlying()` check / `mBlowingAway = true` branch is completely
  replaced. New behavior for every zombie passing `!IsDeadOrDying()`:
  - If `mMindControlled == 1`: skip.
  - If zombie type == ZOMBIE_DIGGER(17) and [phase] == 0x20: skip.
  - Otherwise: `TakeDamage(150, 4U)` (flags 4), then `mApp->PlayFoley(FoleyType::FOLEY_SPLAT)` (Foley index 1).
  - **Suspected bug:** the asm tests `[esi+0x28]` where ESI is the address of the local `aZombie` stack slot,
    not `[ebx+0x28]` (zombie phase). Implemented the evidently intended
    `aZombie->mZombiePhase == PHASE_DIGGER_TUNNELING` check and marked the bug in a comment.
  - Note: because the original `je 0x466608` path is no longer reachable from the payload, Blover never sets
    `mBlowingAway` on any zombie anymore (all non-mind-controlled zombies instead take 150 damage).
- Edit `0x46663E`: `mBoard->mFogBlownCountDown` 4000 -> 3000.

## Cross-file follow-ups / notes
- `gEagraceFlag740000` should be referenced by the `Zombie::UpdateZombieGatlingHead` reconstruction
  (`0x527988 -> 0x795E18`) so the flag actually changes projectile type to basketball.
- `WidgetManager+0x94` used raw in `Plant.cpp`; if `WidgetManager.h` layout is verified/fixed in the main
  tree, replace raw offsets with named member (likely `mBaseModalWidget`).
- `MagnetShroomAttactItem` has stale `//0x460610` address comment; actual address is `0x461610`.
- The `Projectile` fields +0x38/+0x80/+0x88 have mod-specific meanings also referenced by Projectile
  reconstruction (`ConvertToFireball` hooks, etc.); keep consistent.

## Suspected bugs summary
1. `DoRowAreaDamage`: hook flag clobber breaks ZAMBONI spike reaction; Fume/Gloom enter spike branch instead.
2. `UpdateAbilities`: LEFTPEATER countdown 100 overwritten with 0 at 0x46324F -> charges every frame.
3. `UpdateAbilities`: MagnetShroom one-shot marker stored in `mMagnetItems[0].mItemType = 1`.
4. `UpdateAbilities`: GoldMagnet sets mDead repeatedly at countdown 600 and resets to 598 (cycles 598/599/600).
5. `BlowAwayFliers`: asm tests stack slot instead of zombie phase; original intended maybe intended to skip
   tunneling diggers. We implemented intended phase test.
6. `PlantInitialize` GiantWallnut: unconditional `AddPlant(..., mRow+1)` can address invalid row; unguarded
   `gLawnApp->mBoard` in original AddPlant calls (we added null guard).
