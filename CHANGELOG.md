# Changelog

## 2026-12-22 — 修复版整理

### 源码还原与构建
- 基于 `pvz-vanilla-recon` 还原 E版支线 1.9.7 的 17 个源文件改动（131 个函数，带 `//--EAGRACE_1.9.7` 标记）。
- 补充 19 个引擎可移植性/渲染/性能修补文件，并新增内嵌 `src/fzse_gbk.ttf` 字体资源。
- Linux 下使用 clang + xwin + lld-link 成功构建 171 个 active 源文件，产物位于 `build/PlantsVsZombies_clang_x86.exe`（9,489,408 字节，SHA-256 `70366eac020e34676e1401ffbb9815d0e07351a9f9c970c6aa3087adef90aa37`）。

### 修复记录
- **动态中文乱码/丢失**：`ImageFont` 增加 GBK→UTF-16 的 GDI 后备渲染（`TextOutW` / `GetTextExtentPoint32W`），不再依赖 `你妈.dll` 或系统代码页。
- **方正少儿字体不生效**：将中文版基底自带的 `fzse_gbk.ttf` 作为 `IDR_FONT_FZSE_GBK` RCDATA 资源内嵌进 exe，外部缺失时通过 `AddFontMemResourceEx` 自动注册。
- **1-1 出怪错误**：从原 mod exe 恢复 `gZombieWaves`、`gZombieAllowedLevels`（33×50 表，213 字节差异）与 `gChallengeDefs` 晴日图标；1-1 恢复为 4 波普通僵尸，1-2 最后一波固定 1 只铁门外观的冲锋摇旗僵尸。
- **僵尸受击掉帧**：优化 `TodTriangleGroup`，普通与 ADDITIVE 三角形分开批处理，受击高亮从每轨道一次 flush 降为每批一次 draw call；Wine+llvmpipe 压测约 2.4→45.7 FPS。
- **1-3 路障僵尸的报纸僵尸模型缺失**：路障僵尸的 `mFollowerZombieID[0]==4` 变体改用 `REANIM_ZOMBIE_NEWSPAPER` 模型，正常显示报纸、动画和掉落行为。

### 二进制修复补丁
- `fixes/PlantsVsZombies_fixed_recommended.exe` 与 `fixes/recommended/*.hexpatch` 提供 6 个高置信原 exe 修复补丁；`fixes/experimental/*.hexpatch` 提供共享常量恢复补丁。
