> 注：这是逆向过程中写给子任务/协作者的内部工作说明，里面引用的 `/tmp/opencode/...`（Ghidra 工程、venv、脚本等）是当时的工作环境，重启后可能不存在；成品文件已整理到本目录的 `analysis/`、`decompiled/`、`tools/pvz_re/`。

# Handoff / Reverse-engineering toolbox & conventions

## Goal
Reconstruct the source code of the abandoned PvZ fan mod **植物大战僵尸 E版支线 1.9.7 (Eagrace Max)** on top of the
`pvz-vanilla-recon` PvZ 1.0.0.1051 decompilation source tree, so the user can modify it and fix bugs.

The modded EXE was produced by byte-patching the Chinese 1.0.0.1051 base EXE:
- original sections (`.text`, `.rdata`, `.data`, `.rsrc`) patched in place / via code caves
- `.text` slack (VA `0x651000`–`0x652000`) filled with extra code
- PE header slack (VA `0x400300`–`0x400FFF`) filled with float constants and strings
- appended section `PVZ` (VA `0x794000`–`0x7E4000`, raw file 0x2DD000) containing new code/data
- all code/struct addresses are from the **base** 1.0.0.1051 binary and match the vanilla-recon source annotations.

## Files / paths
- Deliverable root: `/mnt/c/Users/mingx/PvZ-EVersion-SideStory-FixedEdition/`
  - `src/` — the source tree being modified (currently = vanilla-recon + table edits)
  - `analysis/` — reports
  - `decompiled/pvz_section_decompiled.c` — Ghidra decompilation of every PVZ-section function (0x794000–0x7E4000)
- Base EXE (Chinese 1.0.0.1051): `/tmp/opencode/pvz_cn/PlantsVsZombies.exe`
- Modded EXE: `/mnt/c/Users/mingx/Games/E版支线1.9.7修复版/PlantsVsZombies.exe` (copy at `/tmp/opencode/pvz/PlantsVsZombies.exe`)
- Pristine source copy: `/tmp/opencode/ref/vanilla-recon/`
- Tools in `/tmp/opencode/pvz/` (use `/tmp/opencode/venv/bin/python`):
  - `function_diffs.txt` — every diff between base & mod in real `.text`, per function, with OLD/NEW disassembly.
  - `diffs.json` — machine-readable diffs (regions `real`, `slack`; fields va, len, old, new, kind, target, func, file, line).
  - `show.py "<substring of function name>" [maxlines]` — prints the diff block for that function plus Ghidra decomp of directly hooked PVZ/slack targets.
  - `smartdis.py` with `disrange(va, endva)` — annotated linear disassembly of the **modded** exe.
  - `fdiff.py "<func>"` — quick disasm around diffs (less accurate than function_diffs.txt).
  - `hookcat.txt` — original→PVZ hook map.
  - `pvz_catalog.txt` — per PVZ function: hook origins, calls, jumps (approximate).
  - `insns_base.tsv`, `insns_mod.tsv`, `insns_pvz.tsv` — Ghidra instruction listings (`addr, func, len, bytes, mnemonic, text`).
  - Ghidra headless is at `/tmp/opencode/ghidra_12.2_PUBLIC/support/analyzeHeadless` with `JAVA_HOME=/usr/lib/jvm/java-27-openjdk`
    and projects `/tmp/opencode/ghidra_proj` (mod) / `ghidra_proj_base` (base); scripts in `/tmp/opencode/ghidra_scripts/`
    (`DecompileRange.java`, `ExportInsns.java`, `Where.java`). Prefer existing listings/decomp first.
- Vanilla PvZ source is at `src/` and is the reference for all struct layouts / original semantics.
  Every function has `//0xADDR` comments. `Vanilla-recon` also contains some `VANILLA_FIX` deviations from the classic
  Chinese 1.0.0.1051 base, but 99% matches.

## How the mod was built (important for reading hooks)
- Most hooks are a 5-byte `JMP <PVZ address>` (sometimes 6–10 bytes replacing several instructions, padded with NOPs)
  placed inside an original function. The code at the target executes with the original function's live registers/stack,
  does extra logic, then usually jumps back into the original function after the overwritten bytes.
- Ghidra therefore shows `unaff_XXX` registers. You must determine what each register/stack slot means from the original
  function's disassembly / source.
- In the Ghidra decomp, `FUN_xxxx` targets in 0x79xxxx–0x7Exxxx are hook payloads; `FUN_00xxxxxx` names are original
  functions (renamed via symbols where known). `FUN_0045eb18` = `Plant::GetDamageRangeFlags+8` etc — Ghidra sometimes
  creates a function at a mid-function continuation; use the base listing/source to know the real context.
- Some "functions" in the PVZ section are just code fragments packed next to each other; Ghidra function boundaries can
  be wrong. Verify with `smartdis.disrange` when decomp looks malformed. JMP/CALL targets give the real structure.
- Modified original functions were often recompiled: the whole tail of a function may be duplicated into the PVZ section
  and the original hook only calls the start (e.g. `Plant::UpdateAbilities` at 0x46323E → 0x796250..; the payload calls
  `Plant::UpdateShooting` and then re-implements the rest of `UpdateAbilities`).
- Code refs to slack (0x651xxx) are trampolines / extra branches (not in PVZ section). Read them from `insns_mod.tsv`
  or `smartdis.disrange`; the `slack` rows in `diffs.json` show the changed/added bytes there.
- Constants/strings may live in PE-header slack (VA 0x4003xx–0x400FFF) — decode unaligned floats/strings at the exact
  address referenced by an instruction (e.g. `FLD [0x400830]` = float 1060.0).
- Remember x86 cdecl/thiscall quirks in this binary: PvZ is compiled with MSVC 2008; member functions use `this` in ECX
  usually, but in PvZ's "Updated Base" many functions take `this` in EAX or are `__fastcall`-like; trust disassembly.

## Conventions for reconstructed source
- Edit files under `/mnt/c/Users/mingx/PvZ-EVersion-SideStory-FixedEdition/src/` in place (UTF-8, keep existing line endings).
- Mark every mod change with a trailing comment: `//--EAGRACE_1.9.7: <short note>` (similar to upstream's `--VANILLA_FIX`).
- Keep the original code structure and names. If new helper functions/globals are needed, add them near the code that
  uses them (or in a clearly marked block) and give them descriptive `Eagrace...` names where possible.
- For big duplicated/recompiled functions: rewrite the original function body in the vanilla source so it reflects the
  modified logic, instead of appending asm. Behaviour fidelity matters more than byte layout.
- Do not remove existing `VANILLA_FIX` comments.
- If a mod change looks like a bug (null deref, obviously wrong index, memory corruption, infinite loop), implement it
  faithfully BUT add a `//--EAGRACE_1.9.7-BUG:` comment describing it and (separately, in your report) explain a fix.

## Useful mappings (already decoded)
- SeedType enum: see `src/ConstEnums.h` (0 PEASHOOTER … 48 IMITATER, 49 EXPLODE_O_NUT, 50 GIANT_WALLNUT, 51 SPROUT,
  52 LEFTPEATER; 0x2d=45 GOLD_MAGNET, 0x2e=46 SPIKEROCK, 0x2f=47 COBCANNON, 0x30=48 IMITATER, 0x31=49, 0x32=50,
  0x33=51, 0x34=52).
- ZombieType enum (0 NORMAL … 24 IMP, 25 BOSS, 26 PEA_HEAD, … 32 REDEYE_GARGANTUAR; 0x20=32).
- Plant struct offsets (`Lawn/Plant.h`): +0x24 mSeedType, +0x3c mState, +0x40 health, +0x48 mSubclass,
  +0x50 mDoSpecialCountdown, +0x54 mStateCountdown, +0x58 mLaunchCounter, +0x5c mLaunchRate, +0x141 mDead,
  +0x144 mIsOnBoard? (check Plant.h).
- Zombie struct offsets in `Lawn/Zombie.h` (e.g. +0x24 mZombieType, +0x28 mZombiePhase, +0x40 mBodyHealth, +0x54
  mJustGotShotCounter, +0x58 mShieldHealth?, +0x5c, +0x64 mZombieHeight, +0x68 mPhaseCounter, +0xb4
  mButterCounter?, +0xb8 mMindControlled, +0xc8 mHelmHealth, +0xcc, +0xd0, +0xd8, +0xe4, +0xf4, +0x148
  mFireballRow).
- Globals: `gLawnApp` 0x6a9ec0; `gLawnApp->mBoard` +0x768; `gLawnApp->mGameMode` +0x7f8; `gLawnApp->mChallenge`? +0x82c;
  `Board::mPlantRow` etc. use `src/Lawn/Board.h` offsets (the header has `//+0x...` comments).
- Already applied: `gPlantDefs`, `gProjectileDefinition`, `gZombieDefs` tables (see analysis/00_data_changes.md).

## Output expected from each worker
1. Actual source edits in your assigned files (with `//--EAGRACE_1.9.7` markers).
2. A markdown report under `analysis/parts/<your-part>.md` listing:
   - each function handled, what changed (old → new in human terms + how it was translated), any uncertainties,
   - anything not finished / needing follow-up,
   - suspected bugs.
3. Do not touch files outside your assignment. If a hook needs a helper in a shared header, mention it in the report
   instead of editing shared files unless your assignment includes them.
