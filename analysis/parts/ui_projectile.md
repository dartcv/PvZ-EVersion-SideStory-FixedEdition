# Projectile / SeedPacket / Almanac / SeedChooser / Store / GameSelector / LawnApp (part `ui_projectile`)

All source edits carry `//--EAGRACE_1.9.7:` markers; suspected mod bugs also carry `//--EAGRACE_1.9.7-BUG:`.

Files edited:
- `src/Lawn/Projectile.cpp`
- `src/Lawn/SeedPacket.cpp`
- `src/Lawn/Widget/AlmanacDialog.cpp`
- `src/Lawn/Widget/SeedChooserScreen.cpp` (see note below)
- `src/Lawn/Widget/GameSelector.cpp` (byte-preserving edit; file contains GBK comments and is not valid UTF-8)
- `src/Lawn/Widget/StoreScreen.cpp`
- `src/LawnApp.cpp`

`src/Lawn/Widget/ImitaterDialog.cpp` was **not** changed: the binary function `ImitaterDialog::MouseDown` at `0x483270`
(67 instructions) has no diffs/hooks. The 10 edits + 2 hooks attributed to it by the automated report actually live in
`SeedChooserScreen` methods (`0x483380`–`0x486Cxx`) — see the dedicated section at the end. Because
`SeedChooserScreen.cpp` was not assigned to any other worker and is the only place these functions exist, the
reconstructed changes were put there. `src/Lawn/Widget/SeedChooserScreen.cpp` is the only file edited outside the
literal ownership list.

---

## `Lawn/Projectile.cpp`

### `0x46CE80 Projectile::CheckForCollision`
- **Edit `0x46CECB`** (`0F 85` JNZ -> `0F 81` JNO after `CMP EDX,9` where EDX = `mMotionType`): for any valid
  `ProjectileMotion` value (0..9) CMP leaves OF=0, so JNO is always taken. The whole
  `if (mMotionType == MOTION_HOMING)` collision branch is dead. Translated as `if (false && mMotionType == ...)`
  with a BUG note. Likely an accidental opcode edit; homing projectiles (Cattail) no longer run this impact check.
- **Hook `0x46CFC5 -> 0x795E00`** (10 bytes replacing `CMP ECX,0xD; PUSH EBP; JNZ 0x46D058`): `0x795E00` is a tiny
  trampoline: `push ebp; cmp ecx,0xD; je 0x46CFCF; cmp ecx,9; jne 0x46D058; jmp 0x46CFCF`. So
  `mProjectileType == PROJECTILE_BASKETBALL (9)` now takes the same "zombie projectile hits plants" branch as
  `PROJECTILE_ZOMBIE_PEA (13)`. (Original push ebp / `jne` semantics preserved in the trampoline.)
- **Hook `0x46CFEB -> 0x797A78`** (6 bytes replacing `SUB [EAX+0x40],EDX; CMP ECX,0x19`; EAX=Plant*, EDX=damage,
  ECX=plant->mEatenFlashCountdown): if `aPlant->mSeedType == 0x25 (SEED_UMBRELLA)` the plant takes **no** health
  damage; instead `Board::AddProjectile(mX, mY, 1, aPlant->mRow, PROJECTILE_PEA)` is spawned and byte
  `[newProj+0x74] = 1` (`mDamageRangeFlags = 1`). Otherwise the normal `mPlantHealth -= damage` runs. Both paths
  then run the original `max(mEatenFlashCountdown, 25)` logic.
- Implemented in source with the expanded `if (... || PROJECTILE_BASKETBALL)`, the umbrella branch and
  `aNewProjectile->mDamageRangeFlags = 1`.

### `0x46D390 Projectile::DoSplashDamage`
- **Hook `0x46D468 -> 0x7980B4`** (replaces the single `CALL Zombie::TakeDamage`; both direct and splash paths
  converge there with damage pushed on the stack, ESI=zombie, EDI=projectile, EAX=damage flags).
- `0x7980B4` checks `mProjectileType == PROJECTILE_FIREBALL (6)`; for other types it calls TakeDamage normally.
  For fireballs, if the stack damage `D >= 40` (signed `jl` skip otherwise), it replaces `D` from the integer in
  `Projectile+0x80` (`mCobTargetX` bit pattern, repurposed as a variant/state field by the mod):
  `2->160 (0xA0)`, `3->80`, `4->70 (0x46)`, `5->2`, `6->1`, `7->40 (0x28)`; state 0/other keeps `D`.
  With `D < 40` nothing is changed. Since splash damage is 55/3 = 18, only the directly hit zombie (55) is altered.
- Implemented as a `aDamage` variable + switch guarded by `FIREBALL && aDamage >= 40`.

### `0x46D490 Projectile::UpdateLobMotion`
- **Edits `0x46D83A/0x46D83C`**: Cob Cannon blast `KillAllZombiesInRadius` arguments changed:
  row range `PUSH 1` -> `PUSH 2`, radius `PUSH 0x73` (115) -> `PUSH 0x7F` (127).
- Source call updated to `(..., 127, 2, true, mDamageRangeFlags)`.

### `0x46E000 Projectile::DoImpact`
- **Hook `0x46E07B -> 0x7A1863`** (replaces the non-splash `theZombie->TakeDamage(GetProjectileDef().mDamage, flags)`).
- For `mProjectileType == PROJECTILE_SPIKE (8) && mTargetZombieID == 1`:
  - `r = Rand(2024)`; count live zombies (`mDead == 0`) in the projectile's row; if `r <= count*40`, the damage
    pushed becomes `2` (same as the spike table value) and, unless the zombie is excluded, a knockback/effect runs:
    - excluded (effect skipped, still damage 2): `ZOMBIE_ZAMBONI (13)` with phase `0x11` or `0x12`;
      `ZOMBIE_REDEYE_GARGANTUAR (32)` with `mFollowerZombieID[0] == 6`; `ZOMBIE_BOSS (25)`.
    - otherwise: `zombie->mPosX = (float)(zombie->mX + (type==ZOMBIE_BALLOON ? 250 : 30))`;
      `mApp->AddTodParticle(zombie->mX + (balloon?280:80), zombie->mY + 40, 400000, PARTICLE_POW)`;
      `mApp->PlayFoley(FOLEY_BONK)`.
  - The zombie count loop in the binary walks raw `mZombies` slots checking only `mDead` and `mRow`; source uses
    `IterateZombies` + row check (equivalent for live zombies), and `Rand(2024)`.
- The damage values/types & condition are faithfully reproduced. `mFollowerZombieID[0] == 6` is odd (ZombieID vs 6)
  but kept as-is.

### `0x46EB20 Projectile::Die`
- **Hook `0x46EB2B -> slack 0x6512D1 -> 0x797916`** (replaces `MOV byte [ESI+0x50],1; JZ ...`).
  - `0x797916`/`0x6512D7`/`0x6512DD` decide:
    - If `(type == STAR(7) || type == SPIKE(8) || (type == FIREBALL(6) && int[this+0x80] in {5,6}))` and
      `dword[this+0x18] < 64` (`0x40`, signed): increment `dword[this+0x18]`, run the attachment cleanup, and
      **do not set `mDead`**. `this+0x18` is the 4-byte word holding the `mVisible` bool plus padding; mod uses it as
      a hit/pierce counter (starts at 1 from `GameObject` ctor, so the projectile survives 63 further `Die()` calls).
      BUG: leaves `mDead=false`, abuses `mVisible` dword.
    - Else if `type == BASKETBALL(9)`: `0x7E1737` plant scan:
      iterates `i = 0..0x3FF` over `mBoard->mPlants.mBlock[i]` (raw `DataArray<Plant>::DataArrayItem`), treating the
      slot as allocated when `((mID >> 16) & 0xff) != 0` (byte at item+0x14A). Rows within `mRow±1`; compares
      `plant->mPlantCol` with a running `aBestCol` (starts 0x99); umbrella (`seed==0x25`) clears scratch, sets
      best/col/found; non-umbrella with scratch != 1 temporarily does `col+1`, and compares/updates scratch
      `*(int*)(mPlants.mBlock + 0xd7)`, `aBestCol`, restores `col`, sets `aFound`. If after the scan `!aFound`:
      computes `aGridX` from projectile `mX` (`<53->0`, `<112->1`, `<261->2`, `<320->3`, `<373->4`, `<528->5`,
      `<581->6`, `<640->7`, `<900->8`, else `0`), calls
      `mBoard->mChallenge->IZombiePlaceZombie(ZOMBIE_JACK_IN_THE_BOX (0xf), aGridX, mRow)` and increments
      `*(int*)(mPlants.mBlock + 0xd3)`.
      BUG: both scratch dwords are inside the first `Plant` slot's `mMagnetItems` data (base+0x14C slot); the
      additive scratch and persistent `d7` flag may corrupt plant 0. Also `IZombiePlaceZombie` is called in any game
      mode (mChallenge exists, but spawning a Jack-in-the-box outside I, Zombie is odd).
    - Then `0x7E193E` sets `mDead = 1` and runs the attachment cleanup (same as vanilla: PUFF/SNOWPEA use
      crossfade+detach, others AttachmentDie).
- Source `Die()` reproduces all three paths. The attachment logic is shared.

### `0x46ECB0 Projectile::ConvertToFireball`
- **Hook `0x46ECB8 -> 0x79843F`** replaces the early `if (mHitTorchwoodGridX == theGridX) return;`:
  - Skip that check (go straight to conversion) if int at `this+0x80` (mCobTargetX bits) is `1` or `4`, or if
    `mProjectileType` is SPIKE(8)/CABBAGE(2)/STAR(7)/BUTTER(12)/SNOWPEA(1)/PUFF(4) (via `0x7E229C` & `0x798463`).
  - Special PEA case: if `mProjectileType == PEA(0) && mCobTargetRow (+0x84) == 1`, set `int[this+0x80]=1`, call
    `ConvertToFireball(theGridX)` recursively, then **fall through and convert again**
    (BUG: double conversion → second reanimation, foley twice, attachment ID overwritten/first reanimation leaked).
  - Otherwise normal `mHitTorchwoodGridX == theGridX` early return.
- **Hook `0x46ED3D -> 0x79824A`** after `mApp->AddReanimation(...)`: for variant state 1..7 sets the new
  reanimation's `mColorOverride` RGB (alpha untouched=255) and `mFilterEffect = FILTER_EFFECT_WASHED_OUT (0)`:
  `1:(40,200,240)`, `2:(159,0,154)`, `3:(218,30,2)`, `4:(40,24,240)`, `5:(154,1,2)`, `6:(255,255,141)`,
  `7:(255,0,154)`.

---

## `Lawn/SeedPacket.cpp`

### `0x4876F0 DrawSeedPacket`
- **Hook `0x48778B -> 0x7A179A`** replaces the start of the inlined `Plant::IsUpgrade(aSeedType)` check and inserts
  a custom packet-background table based on `aSeedType` (EBP). The three 1-byte edits in the original compare chain
  at `0x48779A (0x2e->0x29)`, `0x4877A4 (0x2d->0x29)`, `0x4877A9 (0x2a->0x2c)` remove Gloomshroom/GoldMagnet/
  Spikerock from the upgrade group (and duplicate Twinsunflower/Wintermelon entries that are already caught earlier).
  Reconstructed `aPacketBackground` table (order = binary order):
  - `theSeedType == SEED_IMITATER` -> 0
  - `aSeedType == SEED_GATLINGPEA` -> 1
  - `SUNFLOWER`, `TWINSUNFLOWER`, `MARIGOLD` -> 5
  - `WALLNUT`, `TALLNUT`, `FUMESHROOM`, `GRAVEBUSTER`, `SCAREDYSHROOM`, `PUMPKINSHELL`, `FLOWERPOT` -> 3
  - `LILYPAD`, `TANGLEKELP`, `SPIKEWEED`, `SEASHROOM` -> 7
  - `CHOMPER`, `TORCHWOOD`, `PLANTERN`, `JALAPENO` -> 4
  - `WINTERMELON`, `CATTAIL`, `COBCANNON` -> 1 (remaining upgrade packets)
  - then original `theSeedType` special-seed mapping (CRATER 3, SHUFFLE 4, SLOT_MACHINE_SUN 5, DIAMOND 6,
    SNORKLE 7, TROPHY 8), else 2.
  This matches the hook + patched compare chain for all enum values.

### `0x489C70 SeedBank::UpdateConveyorBelt`
- **Edit `0x489C76`**: `ADD dword [ESI+0x34C],1` -> `+0x45` (69). Source `mConveyorBeltCounter += 0x45`.
  Because `0x45 % CONVEYOR_SPEED(4) == 1`, the `%4 == 0` refresh cadence is unchanged, but the conveyor-belt
  animation (`mConveyorBeltCounter / 4 % 6`) runs ~17× faster.

---

## `Lawn/Widget/AlmanacDialog.cpp`

### Global random almanac demo values
- Binary globals `[0x713050]` (SeedType) and `[0x713054]` (ZombieType) are written by PVZ payload `0x79400A`
  (entry `0x79400A..0x794031`). That payload is jumped to from **hook `0x551EC6 -> 0x79400A`**, which replaces
  `mov edx,[esi]; mov eax,[edx+0x28]` inside the unlabeled Sexy-framework function `FUN_00551a60` (0x551A60) at a
  frequently executed point. Logic:
  - `[0x713050] = Rand(0x34)` (0..51; all normal + new seeds, excludes 0x34=52 LEFTPEATER).
  - `[0x713054] = Rand(0x20)` (0..31), rerolled while `== 0x19` (25 = ZOMBIE_BOSS; excludes REDEYE_GARGANTUAR 32 too).
  - Then it restores `edx=[esi]; eax=[edx+0x28]` and returns to `0x551ECB`, so the values are re-rolled on every
    invocation of that framework routine.
- Source declares `int gEagraceAlmanacSeed` / `gEagraceAlmanacZombie` in AlmanacDialog.cpp. **Follow-up needed:**
  the `0x551EC6` hook itself is in `FUN_00551a60` (Sexy framework region, not an assigned file) and was not ported;
  until then these globals stay 0 unless something fills them. The reroll code itself should be ported there
  (or a helper called from that site) to match the binary.

### `0x401BE0 AlmanacDialog::SetPage`
- **Hook `0x401C3E -> 0x794000 -> 0x79404A`**: `PUSH 0x1` (seed type `SEED_SUNFLOWER`) is replaced by
  `PUSH dword [0x713050]` in the `PlantInitialize(0,0,seed,SEED_NONE)` call for the index page.
- **Hook `0x401C91 -> 0x794037`**: the stack push of `0` (`ZOMBIE_NORMAL`) before `ZombieInitialize` is replaced by
  `push dword [0x713054]`.
- Source uses `(SeedType)gEagraceAlmanacSeed` / `(ZombieType)gEagraceAlmanacZombie`.

### `0x402060 AlmanacDialog::DrawPlants`
- **Hook `0x4022D4 -> 0x7E210D`**: `0x7E210D` checks `mSelectedSeed == 0x15 (SEED_SPIKEWEED)` -> jump to `0x4023A0`
  (the day-pool background branch, shared with LILYPAD/TANGLEKELP/CATTAIL), then re-checks `== 0x18 (SEASHROOM)`
  (night branch) else `0x402347` (normal ground). Translated by adding `mSelectedSeed == SEED_SPIKEWEED` to the pool
  condition. `aNight` remains `mSelectedSeed == SEED_SEASHROOM`, so Spikeweed gets the day pool image.

---

## `Lawn/Widget/SeedChooserScreen.cpp` (misattributed to `ImitaterDialog::MouseDown` in the generated report)

The function at `0x483270` is indeed `ImitaterDialog::MouseDown` (67 instructions) and is byte-identical to base;
its source needed no change. Everything from `0x483380` to `0x486f00` that the report lumped under it belongs to
`SeedChooserScreen` methods. Reconstructed changes:

- **`SeedChooserScreen::SeedChooserScreen`** (`0x483380`):
  - `0x483571`: `mStartButton->Resize(154,545,156,42)` -> X **290** (`0x122`).
  - `0x483650`: `mMenuButton->Resize(681,-10,117,46)` -> X **832** (`0x340`).
  - `0x483E02`: `ChosenSeed` init loop bound `0x31` (49 = `NUM_SEEDS_IN_CHOOSER`) -> `0x35` (53 = `NUM_SEED_TYPES`).
- **`SeedChooserScreen::CrazyDavePickSeeds`** (`0x483F70`): edit `0x484209` `CMP EDI,3` -> `6`; picks **6** starting
  seeds instead of 3.
- **`SeedChooserScreen::Draw`** (`0x484690`):
  - `0x484ADD` and `0x484B7F`: both seed loops (graying loop and flying-seed loop) bound 49 -> 53 (`NUM_SEED_TYPES`).
  - **Hook `0x484A5A -> 0x7E2371`**: in the gray-out condition it special-cases `aSeedType == 0xA (SEED_FUMESHROOM)`:
    `cmp esi,0xA; je 0x484A54`. At `0x484A54`, `cmp [ebx+0x24],3; je grayed` checks `mSeedState == SEED_IN_CHOOSER`.
    If true Fumeshroom is grayed; if false execution falls back into the hooked `0x484A5A`, producing an **infinite
    loop**. Implemented literally (with `for(;;)` in the else and a BUG comment).
- **`SeedChooserScreen::Update`** (`0x4851A0`): `0x4852C1` loop bound 49 -> 53.
- **`SeedChooserScreen::SeedHitTest`** (`0x485D80`): `0x485E02` loop bound 49 -> 53.
- **`SeedChooserScreen::FindSeedInBank`** (`0x485E20`): `0x485E70` loop bound 49 -> 53.
- **`SeedChooserScreen::MouseDown`** (contains `0x486BB7`):
  - **Hook `0x486BB7 -> 0x7E235C`** replaces `call SeedNotAllowedDuringTrial(aSeedType)`:
    if `aSeedType (EBX) == 0xA (FUMESHROOM)`, jump to `0x486CC5` (function epilogue) → the click is silently ignored.
    Otherwise calls `SeedNotAllowedDuringTrial` and jumps back to `0x486BBE`. Implemented as an early `return;` right
    after the `aSeedType != SEED_NONE && !SeedNotAllowedToPick` check.
- Notes: `0x486BB7` is an internal address (hence `sub_00486BB7`), not a standalone function. The PVZ fragment
  `0x7E2318` is reached from `0x799439` (another subsystem), not from our hooks, so it was not touched.

---

## `Lawn/Widget/GameSelector.cpp`

### `0x44AB50 GameSelector::DrawOverlay`
- **Edit `0x44AC8D`** (5 bytes `7C 0E C7 44 24` -> `83 F8 09 7C 0B`): replaces `JL + start of MOV [esp+0xC],6`
  with `CMP EAX,9; JL`; this disables the old "clamp aStage to 6" branch for stages 7/8 (needed for levels 61–71).
  Source: `ClampInt((mLevel-1)/10+1, 1, 9)` with a BUG note.
- **BUG**: the 5-byte patch only covers the `JL` (2 bytes) plus 3 bytes of the following `MOV [esp+0xC],6`
  (8 bytes `C7 44 24 0C 06 00 00 00`), leaving `0C 06 00 00 00` as dangling bytes at `0x44AC92` and desynchronising
  the rest (`mov ebx,[esp+0xC]`). If `aStage >= 9` (level >= 81, unreachable with max level 71) the CPU executes
  `OR AL,6; ADD [EAX],AL; ADD [EBX+0xC],CL; JMP 0x44ACA3` → crash/memory corruption. Normal levels <= 71
  (stages <= 8) behave as `ClampInt(...,1,9)`.

---

## `Lawn/Widget/StoreScreen.cpp`

### `0x48AAD0 StoreScreen::IsItemUnavailable`
- **Edit `0x48AC40`**: `JLE 0x48AC12` (2 bytes) -> `90 90` (NOP) in the last item group
  (`STORE_ITEM_PLANT_WINTERMELON`, `STORE_ITEM_PLANT_COBCANNON`, `STORE_ITEM_PLANT_IMITATER`, `STORE_ITEM_FIRSTAID`):
  the branch came from `return !mApp->HasFinishedAdventure();` (`mPlayerInfo==null` -> true; `mFinishedAdventure<=0`
  -> true). With the NOP, both `>0` and `<=0` fall into `return false`; only `mPlayerInfo == nullptr` still returns
  true. Source rewritten accordingly. Effect: these items are purchasable without finishing adventure.

### `0x48C740 StoreScreen::PurchaseItem`
- **Edit `0x48CAB0`**: `JLE 0x48CABB` -> `JMP 0x48CABB`, inside the inlined `PlayerInfo::AddCoins(-GetItemCost())`
  clamp. It skips `if (mCoins > 99999) mCoins = 99999;` while keeping the lower clamp `if (mCoins < 0) mCoins = 0;`.
  Source replaces the `AddCoins` call with explicit subtraction + lower clamp (BUG-ish: coin cap removed; note
  other `AddCoins` callers still clamp).

---

## `LawnApp.cpp`

### `0x44EAA0 LawnApp::LawnApp`
- **Edit `0x44EC0C`**: `MOV [esi+0xC0],0x320` -> `0x41A`: `mWidth` 800 -> **1050** (`mHeight` stays 600,
  `mFullscreenBits` stays 32). Affects `mBoard->Resize(0,0,mWidth,mHeight)` and all UI resizes; `BOARD_WIDTH`
  constants remain 800. Likely widened to fit relocated menu button (x=832, w=117).

### `0x452310 LawnApp::UpdatePlayerProfileForFinishingLevel`
- **Edit `0x452337`**: `CMP ECX,0x32` -> `CMP ECX,0x47`: final-level check `mBoard->mLevel == FINAL_LEVEL (50)` ->
  `== 71`. Source uses `== 71` with marker. Note `FINAL_LEVEL`/`CheckForGameEnd` (`aLevel == FINAL_LEVEL`) were not
  edited in the diff set — potential inconsistency beyond level 50 (report only).

### `0x453670 LawnApp::GetStageString`
- **Edit `0x45369E`**: `CMP EAX,6` -> `CMP EAX,9`: area clamp max `ADVENTURE_AREAS+1` (6) -> 9. Supports areas up
  to 8 for level 71 (and 9 up to 80).

### `0x453B20 LawnApp::HasSeedType`
- **Hook `0x453BFF -> 0x797A18`** replaces the `CMP EBX,0x30; JNZ 0x453C17` IMITATER check:
  - `theSeedType == 0x30 (IMITATER)` -> original purchase check `mPurchases[STORE_ITEM_PLANT_IMITATER] > 0`.
  - `theSeedType < 0x31` -> original fallback `theSeedType < GetSeedsAvailable()`.
  - `theSeedType >= 0x31` (new seeds 49–52 and any special IDs):
    - if `gLawnApp->mBoard == nullptr` -> return `mPurchases[STORE_ITEM_PLANT_IMITATER] > 0`;
    - else read (dead) `mPlayerInfo->mFinishedAdventure`, then get
      `Challenge* c = gLawnApp->mBoard->mChallenge`; **write byte 1 to `c+0x70`**
      (`Challenge::mSlotMachineRollCount` low byte), compare the dword at `c+0x70` to 1;
      if `== 1` return `mPurchases[STORE_ITEM_PLANT_IMITATER] > 0`, else fallback `theSeedType < GetSeedsAvailable()`.
- Reconstructed in `HasSeedType` with a BUG comment for the `mSlotMachineRollCount` clobber. The
  `cmp mFinishedAdventure,0` at `0x797A4B` has its flag overwritten by `cmp dword [c+0x70],1` and is dead code.
  Effectively (with a normal board whose roll count high bytes are 0): new seeds 49–52 are unlocked iff
  `STORE_ITEM_PLANT_IMITATER` purchase count > 0.

---

## Remaining work / follow-ups
1. Port the reroll hook `0x551EC6 -> 0x79400A` in `FUN_00551a60` (fills `0x713050`/`0x713054`); currently our
   `gEagraceAlmanacSeed`/`gEagraceAlmanacZombie` source globals have no updater in the source tree.
2. Review the non-ASCII (GBK) `GameSelector.cpp` comment bytes; our edit preserved the original file bytes.
3. `CheckForGameEnd` still tests `aLevel == FINAL_LEVEL (50)` while `UpdatePlayerProfileForFinishingLevel` now uses
   71 (`mLevel==71` only advances profile); probably other mod patches handle level 51–71 flow — worth a cross-check.
4. The `0x7E2318` payload (Jump to from `0x799439`, adds FUMESHROOM plant at same col/row?) belongs to another
   subsystem, not included here.
