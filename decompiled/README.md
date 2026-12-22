# decompiled/ — 反编译与反汇编产物

- `pvz_section_decompiled.c` — Ghidra 对追加节 `PVZ`（VA 0x794000–0x7E4000）全部 291 个函数的反编译 C 伪代码（原始输出，未经人工重命名/整理）。
- `pvz_section_listing.txt` — Ghidra 对 `PVZ` 节的指令级反汇编（按 Ghidra 函数分组），用于核对伪代码里含糊的寄存器/内存操作。
- `slack_listing.txt` — `.text` 尾部空隙（VA 0x651000–0x652000）的指令级反汇编（trampoline / 扩展分支 / 跳转表）。

这些“函数”很多是内联进调用者栈帧的代码碎片（使用调用者的寄存器/EBP），反编译里的 `unaff_XXX` 即原函数活寄存器；必须结合 `analysis/01_function_diffs.txt`、`analysis/hook_map.md` 和 `src/` 中已重构的源码来读。
