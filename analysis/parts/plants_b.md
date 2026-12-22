# Plant.cpp part B (plants_b) — reconstruction report

Scope: the 13 functions listed for plants_b in `src/Lawn/Plant.cpp` (all after `Plant::UpdateAbilities`):

- `0x463470 Plant::IsUpgradableTo`
- `0x463920 Plant::UpdateReanim`
- `0x463E40 Plant::Update`
- `0x464820 Plant::UpdateShooting`
- `0x4660B0 Plant::DrawSeedType`
- `0x4665B0 Plant::BlowAwayFliers`
- `0x4666A0 Plant::DoSpecial`
- `0x466E00 Plant::Fire`
- `0x4675C0 Plant::FindTargetZombie`
- `0x4679B0 Plant::Die`
- `0x467B00 Plant::GetCost`
- `0x467EC0 Plant::IsUpgrade`
- `0x467F90 Plant::GetPlantAttackRect`

Note: `plants_a` had already edited the first six of these in an overlapping pass before I started (their progress note lists
`IsUpgradableTo, UpdateReanim, Update, UpdateShooting, DrawSeedType, BlowAwayFliers`). I audited those six against the
binary diffs/hook payloads and kept them (their translations were correct), **except** `UpdateShooting`'s GATLINGPEA firing
counters, which incorrectly retained the old 35/68 values; I fixed that. I implemented the remaining seven functions
(`DoSpecial`, `Fire`, `FindTargetZombie`, `Die`, `GetCost`, `IsUpgrade`, `GetPlantAttackRect`).

All changes carry `//--EAGRACE_1.9.7` (and `//--EAGRACE_1.9.7-BUG` for suspected mod bugs). No `Plant.h` changes were needed.
I added two small helpers + two scratch globals immediately before `Plant::Fire`:

- `int gEagraceScratch750000`, `int gEagraceScratch750004` — model the PE `.data` scratch dwords `0x750000`/`0x750004`.
- `Projectile* EagraceSpawnScratchProjectile(Board*, int x, int y, int row)` — mirrors PVZ helper `0x651AD8`: calls
  `Board::AddProjectile(x, y, 400000, row, (ProjectileType)gEagraceScratch750000)`, sets `mDamageRangeFlags` from
  `gEagraceScratch750004`, then clears both scratch dwords to 0.

---

## Function-by-function

### 1. `0x463470 Plant::IsUpgradableTo` (5 byte edits)
- `0x4634CF/0x4634D4`: `SPIKEROCK (0x2e) <- SPIKEWEED (0x15)` → `TWINSUNFLOWER (0x29) <- SUNFLOWER (0x01)`.
- `0x46351B/0x463520`: `GOLD_MAGNET (0x2d) <- MAGNETSHROOM (0x1f)` → `TWINSUNFLOWER <- SUNFLOWER`.
- `0x463535`: `GLOOMSHROOM (0x2a)` → `WINTERMELON (0x2c)` (FUMESHROOM second check unchanged).
- Translation: kept the source's sequence of `if` blocks and changed those three conditions to the modded seed values.
  The first two become redundant duplicates of the existing Sunflower→Twinsunflower rule; the third adds
  Fumeshroom→Wintermelon as an upgrade path. Verified branch-by-branch against the modded disassembly.
- Uncertainty: the duplicated conditions look like the author disabling Spikerock/Gold Magnet upgrades by repurposing
  the checks; behaviour in `0x4635B4` (return false) matches.

### 2. `0x463920 Plant::UpdateReanim` (1 byte edit)
- `0x463B92`: `JNZ 0x463BAE` (`cmp esi, 0x34` above it compares `mSeedType` with `SEED_LEFTPEATER`) changed to unconditional
  `JMP 0x463BAE`, so the Leftpeater horizontal-flip block (`aOffsetX += 80*aScaleX; aScaleX *= -1`) is dead.
- Translation: `if (false && mSeedType == SeedType::SEED_LEFTPEATER)` with comment (kept asm block for documentation).
- Uncertainty: none; intentional mod change (Leftpeater drawn without mirroring; note its projectile spawn x uses +27).

### 3. `0x463E40 Plant::Update` (hook `0x463E41 -> 0x7E212D`)
- Prologue hook executes before `mov ebx,eax; mov dl,[ebx+0x144]`. Payload:
  - `mApp = gLawnApp` (`0x6a9ec0`), `mWidgetManager = [mApp+0x320]`; if `[mWidgetManager+0x94] != 0` (in the shipped binary
    this is the base-modal dialog pointer), load that pointer and compare `[modal+0x194]` (matches
    `AlmanacDialog::mSelectedSeed`, cf. `AlmanacDialog.h` comment `//+0x194`) with `0x2d` (45 = `SEED_GOLD_MAGNET`).
  - If both hold, jump to the function epilogue (`0x463EE8`) = skip the entire plant update (all plants stop updating while
    the Almanac shows the Gold Magnet entry).
- Translation: early-return guard at the top of `Update()` using raw offsets `+0x94`/`+0x194` and a null check.
- Suspected bug: no class/type check on the modal pointer — any non-Almanac modal dialog whose object memory at `+0x194`
  happens to equal 45 will freeze plant updates. In practice Almanac is the only modal during play with this data layout.

### 4. `0x464820 Plant::UpdateShooting` (hook `0x464A3A -> 0x7995EA`, edit `0x464D4A`)
- Hook is inside the `SEED_GATLINGPEA` branch right after `mov eax,[edi+0x90]` (`mShootingCounter`); original
  `cmp eax,0x12; jz fire` is replaced. Payload tests EAX against `1, 0xB, 0x15, 0x1F, 0x29, 0x33, 0x3D, 0x47` (→ jump to the
  shared `Fire` call at `0x464A52`), then `0x51`: equal → jump to the old chain at `0x464A3F` (which compares against
  `0x23/0x33/0x44` = 35/51/68; EAX is 81 so none match) → falls to `0x464934` (skip); not equal → `0x464934` directly.
  Therefore GATLINGPEA fires at counters **{1, 11, 21, 31, 41, 51, 61, 71}**; old counters **35 and 68 no longer fire**.
  (The pre-existing edit had kept 35 and 68; I corrected it.)
- Edit `0x464D4A`: in the `SEED_COBCANNON` re-arm branch `mStateCountdown = 3000` → `1000`.
- Uncertainty: none; verified the payload branch targets in `dis_shoot_payload.txt` and the original continuation at
  `0x464A3F/0x464A52`.

### 5. `0x4660B0 Plant::DrawSeedType` (1 byte edit)
- `0x466190`: `JNZ 0x4661B0` after `cmp ecx,0x34` (`aSeedType == SEED_LEFTPEATER`) → unconditional `JMP`; the seed-icon
  horizontal-flip block is dead.
- Translation: `if (false && aSeedType == SEED_LEFTPEATER)`.
- Uncertainty: none.

### 6. `0x4665B0 Plant::BlowAwayFliers` (hook `0x4665FE -> slack 0x651222`, edit `0x46663E`)
- Hook is at `cmp eax,0x49; jz` inside the `if (aZombie->IsFlying())` test (EAX = `mZombiePhase` at that point). The slack
  replacement:
  - `if (aZombie->mMindControlled == 1) continue;` (`[ebx+0xb8]`)
  - `if (aZombie->mZombieType == 0x11 (ZOMBIE_DIGGER)) { if ([esi+0x28] == 0x20 (PHASE_DIGGER_TUNNELING)) continue; }`
  - `aZombie->TakeDamage(150, 4U)` (`push 0x96`, EAX=4 = bit 2 = `DAMAGE_FREEZE`; this=zombie in ESI)
  - `mApp->PlayFoley(FoleyType::FOLEY_SPLAT)` (`esi=1`)
  - every path jumps to `0x466614` (loop continue), so the original `aZombie->mBlowingAway = true` and `IsFlying()` test are
    completely bypassed. Blover now deals 150 damage with flags 4 to every eligible zombie.
- **Suspected bug**: the digger-phase check reads `[esi+0x28]` where ESI is `&aZombie` (the local 4-byte iterator slot on
  BlowAwayFliers' stack) — not `aZombie->mZombiePhase` (`[ebx+0x28]`). Literal behavior depends on caller stack garbage
  (DoSpecial's local at `D+0x18`, normally uninitialized/previous value). I implemented the evidently intended
  `ZOMBIE_DIGGER && PHASE_DIGGER_TUNNELING` exclusion and flagged it in code/report.
- Edit `0x46663E`: `mBoard->mFogBlownCountDown = 4000` → `3000`.
- Other: `GetZombieRect()` is still called before the hook (result unused by modded code); kept in source.

### 7. `0x4666A0 Plant::DoSpecial` (prologue hook `0x4666A0 -> 0x7D05AB` + 4 direct edits)
- Hook payload checks `mSeedType` (ECX at entry; EDI=Plant*) == `0x14` (`SEED_JALAPENO`) or `0x0F` (`SEED_DOOMSHROOM`).
  For those two only, before the original body:
  1. `AllocParticleSystem((float)(mX+40), (float)(mY+40), 400000, 76 /*PARTICLE_FIREBALL_DEATH*/)` (via existing
     `EagraceAllocParticleAt` helper; `[gLawnApp+0x820]->[0]` = `mEffectSystem->mParticleHolder`).
  2. A loop that calls `Board::KillAllZombiesInRadius(row, mX+40, y, 20, 0, true, 0x7F)` for:
     - backgrounds 2..5 (`POOL, FOG, ROOF, BOSS`): 7 iterations (`row = 0..6`), cell height 85;
     - otherwise: 6 iterations (`row = 0..5`), cell height 100.
     - `y` is an accumulator kept in shared scratch `[0x700018]`: each iteration `y += cellHeight` **then** call.
       For non-2..5 backgrounds the scratch is cleared to 0 at loop end (for 2..5 it stays at `7*85`).
     - **Suspected bug**: before the loop the binary computes `baseY = mY - (mRow+1)*cellHeight` into EDX but never stores
       it anywhere (the loop reloads Y from `[0x700018]`). Consequently the column's rows normally start at y = cellHeight
       (85/100), which is within ~5..20 px of the real `GridToPixelY = 80 + row*cellHeight`; likely an accidental loss of
       the base value. Additionally `[0x700018]` is shared with other hooks (`0x79600C` seed-0x2D PlantInitialize sets it
       to 1; `0x7D0150` ZombieInitialize clears it and sets `mMindControlled`), so stale values can shift the column.
       Source uses a function-local `static int aScratchY700018` seeded 0 to model the global; cross-hook writes are not
       shared (documented as a limitation).
- Direct edits:
  - `0x4667DA` `push 0x73` → `0x7F`: CHERRYBOMB `KillAllZombiesInRadius` radius 115 → 127.
  - `0x466836/0x466838` `push 3` → `4`, `push 0xFA` → `0xFF`: DOOMSHROOM rowRange 3 → 4, radius 250 → 255.
  - `0x466846` 7 NOPs: removed `KillAllPlantsNearDoom()` call after the Doom kill (so Doom no longer uproots plants).
  - `0x466A62/0x466A64` `push 0` → `1`, `push 0x3C` → `0x65`: POTATOMINE rowRange 0 → 1, radius 60 → 101.
- Uncertainties: exact intent of the extra column (probably a cross-shaped blast), and the shared-scratch Y bug above.

### 8. `0x466E00 Plant::Fire` (3 hooks + 1 edit)
#### 8a. Hook `0x4672A5 -> slack 0x651B10` (random projectile type)
- Replaces `push eax; mov eax,mBoard; push theRow` at the AddProjectile setup. Allocates `aRoll = Sexy::Rand(14)` (0..13)
  (call `0x5af400` with EAX=14 = remainder mod 14). Emulated every branch; resulting tables:
  - `SEED_KERNELPULT`: roll 12 → `PROJECTILE_COBBIG`; all other rolls (0..11,13) → `PROJECTILE_BUTTER`.
  - `SEED_GATLINGPEA`: roll 0 or 13 → BUTTER; 1..5 → PEA; 6..12 → WINTERMELON.
  - `SEED_PUFFSHROOM` or `SEED_SCAREDYSHROOM`: roll 13 → BUTTER; 0..12 → PUFF.
  - `SEED_LEFTPEATER`: roll 12 → COBBIG; roll 0 or 13 → BUTTER; 1..11 → PEA.
  - all other seeds keep the switch-computed `aProjectileType`.
- Note KERNELPULT overrides even the secondary-weapon BUTTER assignment (same result anyway by table).

#### 8b. Hook `0x4672B5 -> 0x7A1986` chain (post-AddProjectile projectile setup)
Runs right after `Board::AddProjectile` and before `aProjectile->mDamageRangeFlags = GetDamageRangeFlags(...)`.
Translated as a sequence of `if (mSeedType == ...)` blocks matching the chain:
- `SEED_CACTUS`: `aProjectile->mTargetZombieID = (ZombieID)1` (flag consumed by `Projectile::DoImpact`, see edited
  `Projectile.cpp:843`).
- `SEED_LEFTPEATER`: `mPosY -= 20.0f; mPosX += 60.0f` (float at PE slack `0x400610` = 20.0).
- `SEED_SPLITPEA`: set integer state at `mCobTargetX` (float field abused as int, `+0x80`) = 2; call
  `ConvertToFireball` immediately (always).
- `SEED_SNOWPEA || SEED_LEFTPEATER || SEED_REPEATER || SEED_GATLINGPEA || SEED_PEASHOOTER`: state 1 (snowpea), 3
  (repeater), 2 (gatling); leftpeater & peashooter leave state unchanged; then `if (Sexy::Rand(100) <= 60)` (61%)
  `ConvertToFireball`.
- `SEED_THREEPEATER`: `mProjectileType = PROJECTILE_SNOWPEA`; state = 1; 61% `ConvertToFireball`.
- `SEED_CACTUS`: increment int counter at Plant `+0xC8` (`mMagnetItems[0].mPosX` reinterpreted as int).
- `SEED_GATLINGPEA`: spawn 2 extra `PROJECTILE_PEA` projectiles via `0x651AD8` helper: `(mX, mY+0x50, row+1)` and
  `(mX, mY-0x3D, row-1)`, render order 400000. Scratch `0x750004` is set to 1 *after* each call.
- `SEED_LEFTPEATER`: `counter += 3; if (counter == 3) { counter=0; mLaunchCounter (+0x58) = 1; }` — when true jumps
  directly back to Fire+0x4BB (skips the rest of the chain, i.e. everything after `0x7994A6`).
- `SEED_SCAREDYSHROOM`: `counter += 1; if (counter == 2) { counter=0; mLaunchCounter=1; }`.
- `SEED_THREEPEATER || SEED_SNOWPEA`: state=1; `counter(+0xC8)+=1`; if `mLaunchRate (+0x5C) == 50` then
  `counter2(+0xCC = mMagnetItems[0].mPosY)+=1`; if counter==20 → counter=0, mLaunchRate=100; if counter2==6 →
  counter2=0, mLaunchRate=100.
- `SEED_GATLINGPEA`: state=2; `SEED_REPEATER`: state=3.
- `SEED_CATTAIL`: spawn 4 extra `PROJECTILE_SPIKE` projectiles via helper: `(mX, mY+0x50, row+1)`, `(mX, mY-0x3D, row-1)`,
  `(mX, mY+0x0F, row)`, `(mX, mY-1, row)`; scratch 0x750004=1 after each call.
- `SEED_CABBAGEPULT`: state=3; `if (Sexy::Rand(100) <= 30)` (31%) `ConvertToFireball`; `counter+=1; if (counter==3) {
  counter=0; mLaunchCounter=1; }`.
- `SEED_KERNELPULT || SEED_MELONPULT || SEED_WINTERMELON`: `counter+=1; if (counter==2) { counter=0; mLaunchCounter=1; }`.

Suspected bugs / oddities modeled faithfully:
- **ConvertToFireball `theGridX` argument is the projectile pointer**. At every call in this chain EAX is the projectile
  pointer (EAX is also `this` passed in ECX); the callee stores `theGridX` into `mHitTorchwoodGridX`. I reproduce this by
  passing `(int)(DWORD)aProjectile`, flagged `EAGRACE_1.9.7-BUG` at each call site.
- **Extra-shot damage flags scratch misuse**: `0x750004` is initialized 0 (PE .data), set to 1 only after each helper
  call; so the very first extra projectile ever spawned gets flags=0 and all later first-shots may get 1 (helper clears
  both dwords after every call). Emulated with the file-scope statics and helper.
- **Field abuse**: `mMagnetItems[0].mPosX` and `.mPosY` (floats) used as integer counters; `mCobTargetX` (float) used as
  integer variant state; `mLaunchCounter` set to 1 and `mLaunchRate` set to 100 from the chain. This matches how the
  mod's `Projectile.cpp` edits interpret `mCobTargetX` state.
- `[0x750000]` is also used by an unrelated hook (`0x7A125E` in Zombie::UpdateZombieGargantuar); cross-translation-unit
  scratch sharing is not modeled (statics are local to Plant.cpp). `0x750000` is reset to 0 by both helpers, so this
  only matters if that hook were interleaved with Fire.

#### 8c. Hook `0x4672F1 -> 0x79E975` (motion type) + edit `0x46736E`
- Hook is right before the original `mSeedType == SEED_THREEPEATER` test (after the lobbed check):
  - `SEED_SPLITPEA`: set `mMotionType = MOTION_THREEPEATER (2)`, `mVelY = -3.0f`, then **return** from Fire. Binary also
    does `fld [ecx+0x4C]` (mShadowY) without storing it → leaks one x87 stack slot per shot (not reproduced; noted in
    comment/report).
  - `SEED_THREEPEATER`: jump to original branch (`0x4672F6`).
  - all others: jump to original else-if chain (`0x46734F`).
- Edit `0x46736E`: `JNZ 0x467381` after `cmp eax,0x34` (`SEED_LEFTPEATER`) changed to unconditional `JMP 0x467381`, so
  Leftpeater no longer gets `MOTION_BACKWARDS` (motion 6); it falls through to cat-tail / cob-cannon / straight default.
  Translation: branch changed to `if (false && ...)`.
- Note the original later `else if (SEED_SPLITPEA && WEAPON_SECONDARY)` branch is now unreachable (kept for source
  fidelity; harmless).

### 9. `0x4675C0 Plant::FindTargetZombie` (hooks `0x467614 -> 0x7E194A`, `0x467685 -> 0x79969D/0x7998C0`)
- Hook 1 replaces `aRowDeviation = aZombie->mRow - theRow`:
  - if `mSeedType == SEED_CHOMPER`: deviation = 0 when zombie row equals `theRow`, `theRow-1`, or `theRow+1`; else -1
    (the -1 sentinel makes the later `else if (aRowDeviation) continue;` reject the zombie, since only 0 passes).
  - other seeds: original subtraction. (Then the existing BOSS → deviation=0 override still applies.)
- Hook 2 replaces the `mSeedType == GLOOMSHROOM` comparison in the row filter:
  - `SEED_GATLINGPEA`: use the 3-row check (`-1 <= deviation <= 1` accepted).
  - `SEED_WINTERMELON` or `SEED_MELONPULT`: accept deviation 0 or +1 only.
  - all other seeds (including GLOOMSHROOM): original code (`GLOOMSHROOM` -1..1, portal check, else deviation==0).
- Translation: rewrote the deviation computation and expanded the row-filter chain with the new seed checks.
- Uncertainty: none; verified all targets via `0x7998C0` and `0x7996A6`.

### 10. `0x4679B0 Plant::Die` (hook `0x4679FE -> 0x7E20BF/0x796400`)
- Hook replaces `mDead = true` with:
  - call `0x7E2040` = `!(mGameScene == SCENE_PLAYING && mBaseModalWidget == nullptr)` → if true, go straight to
    `mDead = true` (`0x796457`).
  - otherwise (real gameplay, no modal) if `mSeedType == 2` (`SEED_CHERRYBOMB`):
    - `Board::AddPlant(mPlantCol, mRow, SEED_POTATOMINE (4), SEED_NONE (-1))` (Board* is fetched via
      `mBoard->mPlants.mBlock->mBoard`, which equals `mBoard`; this convention confirmed from `Board::AddPlant` and an
      `ImitaterMorph` call site).
    - then writes `[mBoard->mPlants.mBlock + 0x9C] = mPlantCol` and `[mBoard->mPlants.mBlock + 0x8C] = mRow`.
  - falls into `mDead = true;` at `0x796457` and then jumps to `0x467A05` (`RemoveEffects` and the rest of vanilla Die).
- **Suspected bug**: the two writes target `mPlants.mBlock` (the first `DataArray<Plant>::DataArrayItem`, i.e. the first
  plant record), clobbering `Plant+0x9C` (`mHeadReanimID2`) with the column and `Plant+0x8C` (`mParticleID`) with the row.
  Presumably the author meant to write the newly-returned plant's `mPlantCol`/`mRow` (or some other scratch). Implemented
  literally with `//--EAGRACE_1.9.7-BUG`.
- Translation uses `EagraceIsGameplayNoModal(mApp)` helper from `plants_a`.

### 11. `0x467B00 Plant::GetCost` (edit `0x467B96`)
- At `0x467B89`: `if (theSeedType == 0x30 (IMITATER) && theImitaterType != -1)` the binary computes `edx*=9` then replaces
  `mov eax,[edx*4+0x69f2c0]` (`gPlantDefs[theImitaterType].mSeedCost`) with `mov eax,0`.
- Translation: `if (SEED_IMITATER && theImitaterType != SEED_NONE) return 0;`.
- Uncertainty: none (the `lea edx,[edx+edx*8]` remains dead in binary).

### 12. `0x467EC0 Plant::IsUpgrade` (3 edits)
- Same three seed replacements as `IsUpgradableTo`: SPIKEROCK→TWINSUNFLOWER, GOLD_MAGNET→TWINSUNFLOWER,
  GLOOMSHROOM→WINTERMELON. Resulting true set = `{GATLINGPEA, WINTERMELON, TWINSUNFLOWER, COBCANNON, CATTAIL}`.
- Translation: kept original chain with updated enum names and comments showing the replaced values.

### 13. `0x467F90 Plant::GetPlantAttackRect` (4 edits)
- `0x468017`: after `cmp edx,0x34` (LEFTPEATER), `JNZ -> JMP` unconditionally skips the LEFTPEATER rect case; it now falls
  through all remaining checks to the default `Rect(mX+60, mY, BOARD_WIDTH, mHeight)`. Implemented by commenting out the
  case.
- `0x468042`: SQUASH `sub esi,0x23` (width - 35) → `sub esi,-0x70` (width - (-112) = width + 112)
  → `Rect(mX+20, mY, mWidth + 112, mHeight)`.
- `0x46805D`: CHOMPER width `0x28` (40) → `0x12C` (300).
- `0x4680F1`: FUMESHROOM width `0x154` (340) → `0x1CB` (459).
- Other default/case rects verified unchanged against disassembly. No uncertainties.

---

## Cross-cutting notes / suspected bugs summary
1. `UpdateShooting` pre-existing edit error fixed: GATLINGPEA firing counters are {1,11,21,31,41,51,61,71}; old 35/68 are
   not reachable anymore.
2. `BlowAwayFliers`: digger-phase check in binary reads a stack slot (`[esi+0x28]` with ESI=&aZombie) instead of
   `zombie->mZombiePhase`; implemented intended semantics, flagged.
3. `DoSpecial`: computed base Y for the extra vertical blast column is dead in the binary; accumulates from shared scratch
   `[0x700018]` (normally 0). Source uses a static accumulator; cross-hook scratch collisions not modeled.
4. `Fire`: `ConvertToFireball` is called with the projectile pointer as `theGridX` at every hook call site (corrupts
   `mHitTorchwoodGridX` with a pointer value; likely an ABI misunderstanding by the mod author). Reproduced literally.
5. `Fire`: extra-projectile damage flags scratch (`0x750004`) is set to 1 *after* each helper call → first shot's flags
   are stale (0 by default). Reproduced with file-scope statics + helper.
6. `Fire`: fields reused as integers: `Plant+0xC8`/`+0xCC` (`mMagnetItems[0].mPosX/mPosY`), `Projectile+0x80`
   (`mCobTargetX` state), `Projectile+0x88` (`mTargetZombieID` flag for Cactus). Intentional mod hacks, but fragile.
7. `Fire`: SPLITPEA motion hook leaks one x87 stack slot (`fld [ecx+0x4C]` then jumps to epilogue) — not representable in
   C++; noted.
8. `Die`: CherryBomb spawns a Potato Mine only in active gameplay with no modal dialog, then corrupts the first plant's
   `mHeadReanimID2`/`mParticleID` with col/row (likely wrong base pointer/offsets bug).
9. `Update`: AlmanacDialog modal check reads `+0x194` without verifying dialog type; potential OOB/false positive for other
   modal dialogs.
10. `IsUpgradableTo`/`IsUpgrade`: duplicated Truthy conditions indicate disabled upgrades; Wintermelon←Fumeshroom added.
