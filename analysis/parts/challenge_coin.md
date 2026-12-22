# Challenge / ChallengeScreen / Coin reconstruction (Eagrace Max 1.9.7)

Files edited (all `//--EAGRACE_1.9.7: ...` markers; bugs also carry `//--EAGRACE_1.9.7-BUG: ...`):

- `src/Lawn/Challenge.cpp`
- `src/Lawn/Widget/ChallengeScreen.cpp`
- `src/Lawn/Coin.cpp`

No headers were changed.

---

## `00422CD0 Challenge::UpdateConveyorBelt` (Lawn/Challenge.cpp)

### What changed (26 edits = 1 direct counter edit + 24 direct item edits + 1 hook item edit)

1. `0x422D17/0x422D1A`: `ADD dword ptr [this+0x5C], -1` -> `-0x20` (`mConveyorBeltCounter--`
   became `mConveyorBeltCounter -= 32`). The counter is still reset to
   `aConveyorSpeedMultiplier * (400/425/500/1000)`, so the belt refills roughly 32x faster.
2. 25 `aSeedPickArray[i].mItem` substitutions (weights unchanged). One of them is done by the
   hook at `0x422F16 -> 0x7E2386` (writes `[esp+0x38]=0x10` = `SEED_LILYPAD`, copies EDX=10 to
   the weight slot, jumps back to `0x422F1E`).

New pick tables (only changed entries shown, weight in parentheses):

| Branch | Entry | Old | New |
|---|---|---|---|
| `mBoard->mLevel == 10` | `[5]` | `SEED_CHOMPER` (5) | `SEED_REPEATER` (5) |
| `mBoard->mLevel == 20` | `[3]` | `SEED_HYPNOSHROOM` (10) | `SEED_CHOMPER` (10) |
| | `[4]` | `SEED_SCAREDYSHROOM` (15) | `SEED_GOLD_MAGNET` (15) |
| | `[6]` | `SEED_PUFFSHROOM` (10) | `SEED_PUMPKINSHELL` (10) |
| `mBoard->mLevel == 30` | `[1]` | `SEED_SQUASH` (5) | `SEED_PLANTERN` (5) |
| | `[2]` | `SEED_THREEPEATER` (25) | `SEED_LILYPAD` (25) |
| | `[3]` | `SEED_TANGLEKELP` (5) | `SEED_LILYPAD` (5) |
| | `[4]` | `SEED_JALAPENO` (10) | `SEED_LILYPAD` (10) (hook `0x7E2386`) |
| | `[5]` | `SEED_SPIKEWEED` (10) | `SEED_LILYPAD` (10) |
| | `[6]` | `SEED_TORCHWOOD` (10) | `SEED_LEFTPEATER` (10) |
| | `[7]` | `SEED_TALLNUT` (10) | `SEED_PUMPKINSHELL` (10) |
| `mBoard->mLevel == 40` | `[1]` | `SEED_SEASHROOM` (10) | `SEED_LILYPAD` (10) |
| | `[2]` | `SEED_MAGNETSHROOM` (5) | `SEED_PUMPKINSHELL` (5) |
| | `[4]` | `SEED_CACTUS` (15) | `SEED_CHOMPER` (15) |
| | `[5]` | `SEED_STARFRUIT` (25) | `SEED_MELONPULT` (25) |
| | `[6]` | `SEED_SPLITPEA` (5) | `SEED_LILYPAD` (5) |
| | `[7]` | `SEED_PUMPKINSHELL` (10) | `SEED_GOLD_MAGNET` (10) |
| `IsFinalBossLevel()` | `[3]` | `SEED_CABBAGEPULT` (10) | `SEED_KERNELPULT` (10) |
| `IsLittleTroubleLevel()` | `[0]` | `SEED_LILYPAD` (25) | `SEED_THREEPEATER` (25) |
| | `[1]` | `SEED_WALLNUT` (15) | `SEED_TALLNUT` (15) |
| `IsStormyNightLevel()` | `[3]` | `SEED_PUFFSHROOM` (15) | `SEED_MELONPULT` (15) |
| `GAMEMODE_CHALLENGE_PORTAL_COMBAT` | `[2]` | `SEED_TORCHWOOD` (10) | `SEED_PLANTERN` (10) |
| `GAMEMODE_CHALLENGE_INVISIGHOUL` | `[1]` | `SEED_WALLNUT` (15) | `SEED_PUMPKINSHELL` (15) |
| | `[3]` | `SEED_SQUASH` (15) | `SEED_LILYPAD` (15) |
| | `[4]` | `SEED_LILYPAD` (30) | `SEED_KERNELPULT` (30) |

All other branches (`IsShovelLevel`, Wallnut Bowling 2, Wallnut Bowling, Bungee Blitz, Column) are unchanged.

### Translation notes

- Mapped stack slots `[esp+0x18 + 8*i]` / `[esp+0x1c + 8*i]` to `aSeedPickArray[i].mItem` / `.mWeight`;
  compiler-used registers (EDX=10, EBX=5, ESI=20, ECX=16, EDI etc.) were decoded per branch.
- `mBoard->mLevel` offset `0x5550` verified in `Board.h`.

### Uncertainties / observations

- `-= 32` is a very large acceleration of conveyor seed generation; it appears intentional in the binary,
  but combined with the `mConveyorBeltCounter` threshold logic it changes the timing by 32x rather than a
  smooth multiplier.
- Duplicated entries (e.g. multiple `SEED_LILYPAD` in level 30) simply increase that seed's probability
  without changing weights; believed intentional (or sloppy modding).

---

## `004246B0 Challenge::Update` (Lawn/Challenge.cpp)

### What changed

- Direct edit at `0x4246D6`: ModRM byte `0x78` -> `0x7E`, turning
  `CMP dword ptr [EAX+0x24],0x28` into `CMP dword ptr [ESI+0x24],0x28`. Here ESI is `this` (Challenge)
  and EAX had just been loaded with `mApp->mPlayerInfo`; so the comparison changed from
  `mPlayerInfo->mLevel == 40` to `*(int*)((char*)this + 0x24) == 40`.
- Hook `0x4246D9 -> 0x7997B9` replaces the tail of the first `IsStormyNightLevel()` test
  (`JNZ skip; MOV EDI,ESI; CALL Challenge::UpdateStormyNight`).
- Hook `0x424739 -> 0x7997D3` replaces the tail of the second `IsStormyNightLevel()` test used by the
  Raining Seeds branch (`JNZ skip; MOV EDI,ESI; CALL Challenge::UpdateRain`).
- Both hook payloads test `mPlayerInfo->mLevel` (`[eax+0x24]`) against `0x3d` (61):
  - first payload: `je` from the patched `==0x28` compare, then `cmp mLevel,61; jg call; jne skip`
    -> call if `[Challenge+0x24]==40` **or** `mLevel >= 61`.
  - second payload: `je` from `mPlayerInfo->mLevel==40` (CMP at `0x424735` was left as `[EAX+0x24]`),
    then same `cmp 61; jg call; jne skip` -> call if `mLevel == 40` or `mLevel >= 61`.

Translated into explicit conditions in `Challenge::Update()` (see source at the two original
`IsStormyNightLevel()` call sites). `mApp->mBoard` and `mApp->mGameMode == GAMEMODE_ADVENTURE`
match the inlined `LawnApp::IsStormyNightLevel()` / `IsAdventureMode()` checks.

### Suspected bugs (documented with `-BUG` comments in source)

1. **Stale short JZ lands in the middle of the hook JMP.**
   The original `JZ 0x4246DB` at `0x4246C9` (for `gameMode == GAMEMODE_CHALLENGE_STORMY_NIGHT`)
   still has displacement `+0x10` and now lands at `0x4246DB`, which is byte 3 of the 9-byte
   `JMP 0x7997B9` (`e9 db 50 37 00 90 90 90 90`). It executes garbage
   (`push eax; aaa; add byte ptr [eax+0x8b909090], dl; ...`), almost certainly crashing.
   Same problem for the second hook: `JZ 0x42473B` at `0x424729` lands in the middle of
   `JMP 0x7997D3` (`e9 95 50 37 00 ...`). This breaks `GAMEMODE_CHALLENGE_RAINING_SEEDS` and
   `GAMEMODE_CHALLENGE_STORMY_NIGHT` (and the `STORMY_NIGHT` sub-case of the first test).
   Fix: change both short JZ displacements from `0x10` to `0x0E` (land on the JMP) or repoint
   them to the hook targets.
2. **`CMP [ESI+0x24],0x28` reads inside `mBeghouledEated`.**
   Challenge+0x24 is `mBeghouledEated[2][4]` (4 consecutive `bool`s from offset 0x14+16). The dword
   can never be 0x28, so the intended `level == 40` path for `UpdateStormyNight` is lost on
   adventure level 40 (UpdateRain still checks real `mPlayerInfo->mLevel == 40`). Likely the byte
   patch targeted the wrong opcode/ModRM. Fix: restore the ModRM byte `0x7E` -> `0x78`, and in the
   hook compare against the real mLevel if needed.
3. **`DrawWeather` off-by-one (see below)**: rain is drawn for mLevel > 61, while UpdateRain and
   DrawStormNight use >= 61.

The reconstructed source uses the *intended* logic (it does not emulate executing into the middle of
a JMP).

---

## `00425300 Challenge::DrawBackdrop`

- `0x425391`: `PUSH 0x10c` -> `PUSH 0x244`, i.e. the first `DrawImage(Sexy::IMAGE_WALLNUT_BOWLINGSTRIPE, ...)`
  x coordinate changed from 268 to 580 (y stays 77). All other stripe draws (352/432/512) are unchanged.
- Applied directly with a marker.

---

## `00425550 Challenge::CanPlantAt`

- `0x425581`: `CMP EBX,2` -> `CMP EBX,6` in the `IsWallnutBowlingLevel()` branch. EBX is `theGridX`.
  The condition is now `theGridX > 6 ? PLANTING_NOT_PASSED_LINE : PLANTING_OK` (was `> 2`).
- Applied directly.

---

## `00425840 Challenge::InitZombieWaves`

### What changed (23 direct byte edits + 4 hooks)

Offsets `0x54D4 + zombieType` are `mBoard->mZombieAllowed[]`; `BL=1`. Decoded every branch store and
the four hook payloads:

- `0x4258BB -> 0x651FB2`: POGO_PARTY base store POGO, then adds `[EAX+0x54DC]` = `ZOMBIE_DANCER`.
- `0x425A9B -> 0x796225`: BOBSLED_BONANZA base store replaces `[EAX+0x54E0]` ZAMBONI, then adds
  `ZOMBIE_DUCKY_TUBE` (`0x54DE`) and `ZOMBIE_FLAG` (`0x54D5`).
- `0x425BA2 -> 0x7E068B`: WAR_AND_PEAS branch explicitly writes PEA_HEAD (`0x54EE`), then adds
  `ZOMBIE_DUCKY_TUBE` (`0x54DE`) and `ZOMBIE_DOOR` (`0x54DA`), then jumps back to the original
  WALLNUT_HEAD store (`0x54EF`).
- `0x425BEE -> 0x651E8F -> 0x7E066E` and `0x651E95`: WAR_AND_PEAS_2 branch replaces TALLNUT_HEAD
  (`0x54F3`) and adds `ZOMBIE_DUCKY_TUBE` (`0x54DE`), `ZOMBIE_DOOR` (`0x54DA`),
  `ZOMBIE_FOOTBALL` (`0x54DB`), `ZOMBIE_POGO` (`0x54E6`), `ZOMBIE_SNORKEL` (`0x54DF`),
  `ZOMBIE_CATAPULT` (`0x54EA`).
- Direct edits in the SUNNY_DAY, LAST_STAND, COLUMN, SPEED, default branches and the shared
  `0x425D17` store (`0x54D9 NEWSPAPER` -> `0x54E9 LADDER`, shared by Beghouled/Twist and
  WallnutBowling/Adventure).

Resulting masks (all other branches unchanged):

| Branch | New zombie types |
|---|---|
| `GAMEMODE_CHALLENGE_SPEED` | NORMAL, POLEVAULTER, FOOTBALL, DOLPHIN_RIDER (was NORMAL, CONE, DOLPHIN_RIDER, POLEVAULTER) |
| `GAMEMODE_CHALLENGE_POGO_PARTY` | POGO, DANCER (added DANCER) |
| `GAMEMODE_CHALLENGE_SUNNY_DAY` | NORMAL, DANCER, BACKUP_DANCER, ZAMBONI, JACK_IN_THE_BOX, CATAPULT (was NORMAL, PAIL, CONE, FOOTBALL, POLEVAULTER, JACK) |
| `GAMEMODE_CHALLENGE_BOBSLED_BONANZA` | BOBSLED, ZAMBONI, DUCKY_TUBE, FLAG |
| `GAMEMODE_CHALLENGE_BEGHOULED` / `_TWIST` | NORMAL, CONE, PAIL, DOOR, FOOTBALL, LADDER (was ... NEWSPAPER) |
| `GAMEMODE_CHALLENGE_LAST_STAND` | NORMAL, CONE, POLEVAULTER, PAIL, DOOR, FOOTBALL, DOLPHIN_RIDER, JACK_IN_THE_BOX, LADDER, REDEYE_GARGANTUAR (was the same 10 with NEWSPAPER and without REDEYE; order shifted) |
| `GAMEMODE_CHALLENGE_COLUMN` | FLAG, FOOTBALL, NORMAL, REDEYE_GARGANTUAR (was NORMAL, CONE, PAIL, FOOTBALL) |
| `GAMEMODE_CHALLENGE_WAR_AND_PEAS` | PEA_HEAD, DUCKY_TUBE, DOOR, WALLNUT_HEAD |
| `GAMEMODE_CHALLENGE_WAR_AND_PEAS_2` | PEA_HEAD, WALLNUT_HEAD, JALAPENO_HEAD, GATLING_HEAD, SQUASH_HEAD, TALLNUT_HEAD, DUCKY_TUBE, DOOR, FOOTBALL, POGO, SNORKEL, CATAPULT |
| Wallnut Bowling / Adventure (`WALLNUT_BOWLING` or `IsAdventureMode`) | NORMAL, CONE, PAIL, POLEVAULTER, LADDER (shared store, was NEWSPAPER) |
| default `else` | NORMAL, PAIL, LADDER (was NORMAL, CONE, PAIL) |

(`Wallnut Bowling 2` keeps its own direct NEWSPAPER store at `0x425C58` and is unchanged.)

### Uncertainties

- The 0x425D17 store is a compiler-shared tail. The mod's byte edit affects both Beghouled/Twist and
  Wallnut Bowling/Adventure. Implemented both.
- No obvious bug, though several added zombies look odd (e.g. FLAG in Bobsled Bonanza, Gargantuar
  head mixes in War and Peas 2). Faithful to the binary.

---

## `00425FF0 Challenge::WhackAZombieSpawning`

### What changed (4 direct edits + 1 hook)

| Addr | Old | New | Meaning |
|---|---|---|---|
| `0x426043` | `MOV ECX,5` | `MOV ECX,2` | `aNumGraves = 2 - GetGraveStonesCount()` (was 5) |
| `0x42604F` | `MOV ECX,1` | `MOV ECX,2` | clamp assignment: `if (aNumGraves < 1) aNumGraves = 2` (CMP 1 untouched!) |
| `0x42618F` | `MOV [esp+0x1C],1` | `2` | default `aZombieCount = 2` (was 1) |
| `0x4263FA` | `MOV [esi+0x68],0x32` | `0xC8` | `aZombie->mPhaseCounter = 200` (was 50) |
| `0x4263CC` | hook | `0x7E0401` | replace zombie type / AddZombie call setup |

- Hook `0x7E0401` does `pushal`, loops `Rand(0x21)` (Rand(33)) rejecting 17 values
  (`0x08,0x0A,0x0B,0x0E,0x10,0x11,0x12,0x13,0x14,0x15,0x16,0x17,0x18,0x19,0x1C,0x1D,0x20`),
  stores accepted type at `[0x700000]`, `popal`, then pushes old EBX and the chosen type and jumps
  back to `CALL Board::AddZombieInRow`.
  Implemented helper `EagraceWhackAZombiePickZombieType()` (static, above the function).
  Allowed types: NORMAL(0), FLAG(1), TRAFFIC_CONE(2), POLEVAULTER(3), PAIL(4), NEWSPAPER(5),
  DOOR(6), FOOTBALL(7), BACKUP_DANCER(9), ZAMBONI(12), BOBSLED(13), JACK_IN_THE_BOX(15),
  PEA_HEAD(26), WALLNUT_HEAD(27), SQUASH_HEAD(30), TALLNUT_HEAD(31) — 16 of 33.
- Source now calls `mBoard->PickRowForNewZombie(aZombieType)` for its side effects (rake state) and
  discards the row, then calls `mBoard->AddZombieInRow(chosenType, aZombieType, mCurrentWave)`.

### Suspected bugs

1. **`aNumGraves` clamp mismatch.** Because only the constants were patched (5->2 and clamp value
   1->2, comparing against 1), result is `2 - graveCount`, clamped to 2 if `< 1`: i.e. count==1
   yields 1, every other count (including 0, 2, 3, ...) yields 2. Likely intended
   `max(2, 2 - count)` or `min` semantics; faithfully implemented as `if (aNumGraves < 1) aNumGraves = 2;`.
2. **AddZombieInRow gets wrong row.** The hook pushes the old `EBX` (the original `aZombieType`,
   which is 0, 2 or 4) as the row argument; the actual row returned by `PickRowForNewZombie` (EAX)
   is overwritten by the chosen type and the old row is discarded. So zombies always rise on rows
   0/2/4 depending on whether the pre-hook type was NORMAL/CONE/PAIL. Fix: preserve the hook-entry
   `EAX` and push it as the row argument.

---

## `00426850 Challenge::SpawnZombieWave`

### What changed (2 hooks)

- `0x4268F1 -> 0x7E09F1`: `CMP mGameMode, GAMEMODE_CHALLENGE_GRAVE_DANGER (0x2D)` is replaced by a
  whitelist test on `*(unsigned char*)(mApp->mPlayerInfo + 0x24)` (low byte of `mLevel`):
  `0x0D,0x0E,0x10,0x11,0x12,0x13,0x14,0x33,0x38,0x39,0x46,0x3C`
  (13,14,16,17,18,19,20,51,56,57,70,60). Payload keeps `BL = aIsFlagWave` and returns to
  `0x4268F8` with ZF from the last compare.
- `0x426929 -> 0x7D0400`: replaces the single `CALL GraveDangerSpawnRandomGrave` with 5 calls
  (`call`, then 4x `push esi; call`), then jumps to `0x42692E`.

### Translation

- Rewrote the condition as an explicit level-byte whitelist, using
  `mBoard->mCurrentWave != mBoard->mNumWaves - 1` and preserving `SpawnZombiesFromGraves()` for
  flag waves.
- Replaced the single grave call in the `currentWave > 5` branch with a 5-iteration loop.

### Note / possible behaviour regression

- The original challenge mode `GAMEMODE_CHALLENGE_GRAVE_DANGER` is no longer checked at all (not
  even alongside the whitelist), so Grave Danger challenge mode itself will not place extra graves
  from this path. Likely intentional conversion to adventure level numbers (the mod appears to
  extend adventure past 50 up to 70), but note it.
- Byte compare means only low 8 bits of mLevel are honored (fine for normal level numbers).

---

## `00426B20 Challenge::DrawWeather`

### What changed (2 hooks)

- `0x426B45 -> 0x79979D`: first `IsStormyNightLevel()` check (for `DrawRain`) is modified.
  In the adventure branch it compares `mPlayerInfo->mLevel` (dword) with 40 (`je` using the old
  `CMP [ecx+0x24],0x28`) and then `cmp ...,0x3D; jg -> DrawRain`. Thus for adventure mode DrawRain
  runs when `mLevel == 40` or `mLevel > 61` (**strictly greater**); the `RAINING_SEEDS` test is then
  done exactly as before.
- `0x426B7B -> 0x799787`: second `IsStormyNightLevel()` check (for `DrawStormNight`) similarly adds
  `cmp mLevel,0x3D; jg call; jne skip` giving `mLevel == 40` or `mLevel >= 61` (equal 61 calls).

### Translation

- Wrote both conditions explicitly using `mApp->mBoard != nullptr`, `mApp->mGameMode`, and
  `mApp->mPlayerInfo->mLevel`.
- Noted the inconsistency: DrawRain uses `> 61`, while DrawStormNight/UpdateRain use `>= 61`.

### Suspected bug

- Adventure level 61: `Challenge::Update` runs `UpdateRain` and `UpdateStormyNight`,
  `DrawWeather` draws `DrawStormNight`, but `DrawRain` is skipped. Likely an off-by-one in the
  hand-written `JG` in hook `0x79979D` (`0x3D` should be 0x3E or use `JGE`).

---

## `004275E0 Challenge::UpdatePortalCombat`

- `0x4277D5`: `MOV dword ptr [EBX+0x58],0x1770` (6000) -> `0x1F4` (500),
  i.e. portal relocation period `mChallengeStateCounter = 500`.
- Applied directly.
- Observation: the "portal relocating" advice check is `if (mChallengeStateCounter == 500)` and
  runs before the `<= 0` relocation branch. With the reset value now also 500, the subsequent
  decrement goes 499..., so the advice is only displayed on a descent from an initial value >500
  (if any); after each relocation it will not show again. Possibly unintended, but faithful.

---

## `0042A890 Challenge::IZombieInitLevel`

### What changed (37 direct seed edits, no hooks)

All edits are seed-type arguments to `IZombiePlacePlants` / `IZombiePlacePlantInSquare`; counts,
rows, and non-seed arguments are untouched. Decoded register/stack call conventions:

- `IZombiePlacePlants(seed, count, gridY)`: `push count; push seed; push this; EAX=gridY; call 0x42A6C0`.
- `IZombiePlacePlantInSquare(seed, x, y)` (wrapper `0x42A660`): `push x; push seed; EBX=y; call`.
- Inlined `IZombiePlacePlantInSquare`: `push seed; push x; push board; EAX=y; call Board::CanPlantAt`.

New level setups:

| Case | New calls (changed entries marked) |
|---|---|
| I_ZOMBIE_1 | PlantInSquare(SUNFLOWER,3,2), (SUNFLOWER,3,3); PlacePlants(SUNFLOWER,7,-1), (SQUASH,3,-1), **(REPEATER,6,-1)**, (SNOWPEA,2,-1) |
| I_ZOMBIE_2 | PlantInSquare(SPIKEWEED,3,0), (SUNFLOWER,2,0), (SUNFLOWER,3,3); PlacePlants(SPIKEWEED,1,0), **(REPEATER,1,0)**, **(THREEPEATER,2,3)**, (SUNFLOWER,1,3), (SUNFLOWER,4,-1), **(SPIKEROCK,2,-1)**, **(THREEPEATER,2,-1)**, **(REPEATER,4,-1)** |
| I_ZOMBIE_3 | PlantInSquare**(CHOMPER,3,0)**, (SUNFLOWER,2,0), **(CHOMPER,2,2)**, (SUNFLOWER,2,4), **(PLANTERN,3,3)**; PlacePlants**(PLANTERN,2,-1)**, (SUNFLOWER,5,-1), **(REPEATER,7,-1)**, (SPLITPEA,1,-1) |
| I_ZOMBIE_4 | PlantInSquare**(TALLNUT,3,0)**, (SUNFLOWER,2,0), (WALLNUT,3,1), (WALLNUT,3,2), (SUNFLOWER,2,2), (WALLNUT,3,3), (WALLNUT,3,4), (SUNFLOWER,2,4); PlacePlants**(REPEATER,1,0)**, **(THREEPEATER,1,1)**, **(CHOMPER,2,2)**, **(THREEPEATER,1,3)**, **(REPEATER,1,4)**, **(REPEATER,2,-1)**, (SUNFLOWER,4,-1) |
| I_ZOMBIE_5 | PlantInSquare(SUNFLOWER,3,2), (SUNFLOWER,3,3); PlacePlants(CACTUS,1,1), (CACTUS,1,4), (MAGNETSHROOM,1,-1), (SUNFLOWER,5,-1), **(REPEATER,8,-1)**, **(THREEPEATER,2,-1)** |
| I_ZOMBIE_6 | PlantInSquare(GARLIC,4,1), (GARLIC,4,3); PlacePlants(SUNFLOWER,3,1), (SUNFLOWER,3,3), **(PLANTERN,2,-1)**, (SUNFLOWER,2,-1), (SPIKEWEED,3,-1), **(THREEPEATER,1,-1)**, **(REPEATER,5,-1)**, **(GLOOMSHROOM,2,-1)**, (KERNELPULT,2,-1) |
| I_ZOMBIE_7 | PlantInSquare(SUNFLOWER,4,2), (SUNFLOWER,4,4); PlacePlants(SUNFLOWER,6,-1), **(CHOMPER,9,-1)**, (CHOMPER,8,-1) |
| I_ZOMBIE_8 | PlacePlants**(TALLNUT,3,-1)**, (MAGNETSHROOM,2,-1), **(REPEATER,8,-1)**, **(MELONPULT,2,-1)**, **(CHOMPER,2,-1)**, (SUNFLOWER,8,-1) |
| I_ZOMBIE_9 | PlantInSquare(TALLNUT,5,1), **(PLANTERN,5,3)**; PlacePlants**(CHOMPER,4,0)**, (SUNFLOWER,2,0), (SUNFLOWER,2,1), **(LEFTPEATER,1,1)**, **(LEFTPEATER,1,1)**, **(GATLINGPEA,1,1)**, (CHOMPER,3,2), (SUNFLOWER,2,2), (SQUASH,1,2), **(REPEATER,3,3)**, (SUNFLOWER,2,3), (SUNFLOWER,1,4), **(CHOMPER,1,4)**, (SCAREDYSHROOM,1,4), (STARFRUIT,1,4), **(GATLINGPEA,1,4)**, (MAGNETSHROOM,1,4) |

All byte values map cleanly to existing enum constants: `0x07 REPEATER`, `0x12 THREEPEATER`,
`0x2E SPIKEROCK`, `0x06 CHOMPER`, `0x19 PLANTERN`, `0x17 TALLNUT`, `0x27 MELONPULT`,
`0x2A GLOOMSHROOM`, `0x28 GATLINGPEA`, `0x34 LEFTPEATER`.

### Uncertainties

- None: all 37 edits map 1:1 to seed arguments; mapping verified against the inlined/wrapper call
  conventions and enum values. `I_ZOMBIE_ENDLESS` untouched.

---

## `0042DAE0 ChallengeScreen::ChallengeScreen` (Lawn/Widget/ChallengeScreen.cpp)

- Single byte edit at `0x42DF5D`: opcode `0x88` -> `0x38`, turning
  `MOV byte ptr [ECX+0x54], BL` (inside the page-button setup loop) into
  `CMP byte ptr [ECX+0x54], BL` where `ECX` is the page `ButtonWidget` and `BL=0`.
  `0x54` is `Widget::mVisible`; the original source line is:
  `if (!ShowPageButtons() || aPageIdx == CHALLENGE_PAGE_SURVIVAL || aPageIdx == CHALLENGE_PAGE_PUZZLE) aPageButton->mVisible = false;`
- Translation: kept the same `if` but replaced the assignment with `(void)aPageButton->mVisible;`
  (the comparison result is discarded by the next instruction, `ADD EDI,1`). Result: these page
  buttons are no longer hidden there.

### Suspected bug

- Almost certainly an unintended opcode patch (poisoned `MOV` -> `CMP`; the branch condition is now
  dead code). Fix: revert byte to `0x88` / restore `aPageButton->mVisible = false;`.

---

## `0042FF60 Coin::CoinInitialize` (Lawn/Coin.cpp)

- Single immediate edit at `0x42FFB6`: `MOV dword ptr [EBP+0x68], 0xFFFFFFFF` -> `0x0000000F`.
  `[Coin+0x68]` is `mUsableSeedType`; original `SeedType::SEED_NONE` (-1) becomes `0xF` = 15 =
  `SEED_DOOMSHROOM`.
- Translation: `mUsableSeedType = SeedType::SEED_DOOMSHROOM;` with marker.

### Observation / possible bug

- Every `COIN_USABLE_SEED_PACKET` coin overrides `mUsableSeedType` when created (see Challenge.cpp
  and `Coin::Collect`); the field is only read for that coin type, so the default has no current
  observable effect. Still odd — likely an accidental constant edit or leftover debug value.

---

## `004309D0 Coin::ScoreCoin` (Lawn/Coin.cpp)

The 8 edits are inside **inlined copies** of `Coin::GetSunValue`, `Board::AddSunMoney`,
`Coin::GetCoinValue` and `PlayerInfo::AddCoins` within `ScoreCoin`. The standalone functions remain
vanilla (confirmed: only ScoreCoin's instruction addresses were patched).

| Addr | Old | New | Effect |
|---|---|---|---|
| `0x4309EF` | `MOV ECX,0x19` | `0x32` | SUN value 25 -> 50 |
| `0x4309FB` | `LEA ECX,[EAX+0xA]` | `[EAX+0x14]` | SMALLSUN (eax=5) 15 -> 25 |
| `0x430A0B` | `AND ECX,0x32` | `0x64` | LARGESUN 50 -> 100 |
| `0x430A23` | `JLE 0x430A9D` | `JMP 0x430A9D` | disables `mSunMoney > 9990` clamp in this copy |
| `0x430A45` | `MOV EDX,1` | `5` | SILVER coin value 1 -> 5 |
| `0x430A51` | `LEA EDX,[EAX+3]` | `[EAX+8]` | GOLD (eax=2) 5 -> 10 |
| `0x430A61` | `AND EDX,0x64` | `AND EDX,0xFFFFFF96` | DIAMOND 100 -> **-106** (imm8 0x96 sign-extended!) |
| `0x430A78` | `JLE 0x430A83` | `JMP 0x430A83` | disables `mCoins > 99999` upper clamp in this copy (lower clamp to 0 remains) |

Translation:

- Rewrote `Coin::ScoreCoin` with explicit inline values and clamping logic:
  - sun values `50/25/100` and direct `mBoard->mSunMoney += aSunValue;` (no upper clamp);
  - coin values `5/10/-106`, direct `mApp->mPlayerInfo->mCoins += aCoinValue;` then clamp only if
    `< 0` (to 0), then `mBoard->mCoinsCollected += aCoinValue;` if `mBoard`.
- `Coin::GetSunValue()/GetCoinValue()` and `Board::AddSunMoney()/PlayerInfo::AddCoins()` are left
  unchanged for their other call sites.

### Suspected bug

- **Diamond coin gives -106 coins.** Because `AND EDX,0x64` was an 8-bit immediate form, changing
  `0x64` to `0x96` sign-extends to `0xFFFFFF96` (-106). Likely intended +150 (0x96) since other
  values were raised. Effect: collecting a diamond subtracts 106 from `PlayerInfo::mCoins` (clamped
  to 0) and also subtracts 106 from `Board::mCoinsCollected` (no lower clamp).
  Fix: use `+150` (e.g. change the sequence to load `150` with a 32-bit move, or encode
  `AND EDX,0x00000096` / use the setnz pattern with a 32-bit immediate).
- With the upper-clamp `JLE` -> `JMP` patches, sun money and coin count can exceed their original
  caps in this path. `mCoins` still clamps negatives to 0; `mSunMoney` gets only positive adds.

---

## Summary of bugs / follow-ups

| Function | Suspected bug | Suggested fix |
|---|---|---|
| `Challenge::Update` | `JZ` at 0x4246C9 and 0x424729 jump into middle of hook JMPs (garbage/crash for STORMY_NIGHT / RAINING_SEEDS game modes) | change JZ displacement 0x10 -> 0x0E or point to hook targets |
| `Challenge::Update` | `CMP [ESI+0x24],0x28` reads `mBeghouledEated[2][4..7]`, losing `mLevel==40` condition for UpdateStormyNight | restore ModRM 0x7E->0x78 or compare `mPlayerInfo->mLevel` |
| `Challenge::WhackAZombieSpawning` | AddZombieInRow row argument becomes old `aZombieType` (0/2/4), real picked row discarded | save/push hook-entry `EAX` as row |
| `Challenge::WhackAZombieSpawning` | Grave count clamp compares against 1 but assigns 2, yielding 1 only when existing count==1 | change CMP imm 1 -> 2 if max(2, ...) intended |
| `Challenge::DrawWeather` | DrawRain adventure threshold is `>61` while DrawStormNight/UpdateRain use `>=61` | change hook `JG` to `JGE` or compare 0x3E |
| `Challenge::SpawnZombieWave` | `GAMEMODE_CHALLENGE_GRAVE_DANGER` mode no longer spawns graves from this path (only level whitelist) | if unintended, OR in the original gameMode check |
| `Challenge::UpdatePortalCombat` | reset counter 500 equals the advice threshold `==500`; advice won't replay after first relocation | use a different threshold or compare range |
| `ChallengeScreen::ChallengeScreen` | `MOV` patched to `CMP`, page buttons never hidden | restore opcode 0x88 |
| `Coin::ScoreCoin` | diamond value -106 due to sign-extended `AND EDX,0xffffff96` | use +150 with proper 32-bit encoding |
| `Coin::CoinInitialize` | default `mUsableSeedType` becomes SEED_DOOMSHROOM (harmless, untouched read paths) | restore `SEED_NONE` if desired |

Everything assigned is completed; nothing intentionally left undone.
