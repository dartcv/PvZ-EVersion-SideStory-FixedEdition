# pvz_re — 逆向分析脚本（参考用）

这些是还原过程中使用的 Python 脚本副本，需要 `pefile`、`capstone`（原环境为 `/tmp/opencode/venv`）：

- `show.py "<函数名>" [maxlines]` — 查看某函数的二进制差异块 + 直接 hook 目标的 Ghidra 反编译。
- `smartdis.py` — `disrange(va, endva)` 对 mod exe 做带符号/字符串注释的线性反汇编。
- `peinfo.py`、`fdiff.py`、`hookcat.py`、`catalog.py`、`decode_tables.py`、`pak.py` — 分析辅助。

脚本中的默认路径是当时环境（`/tmp/opencode/pvz/...`、游戏目录 `C:\Users\mingx\Games\E版支线1.9.7修复版`）。若要复用，请先修改各脚本顶部的 `path` / 输入路径，或参考同目录上级的 `pak_tool.py`（独立通用）与 `reconstruct_exe.py`、`patch_exe.py`（成品工具，无外部依赖）。
