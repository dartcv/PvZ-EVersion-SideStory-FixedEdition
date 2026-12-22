# PvZ E-Version Side Story: Fixed Edition

**Eagrace Max 1.9.7 — Source Restoration & Bug-Fix Edition**
（植物大战僵尸 E版支线 1.9.7 修复版）

本目录是对已停更的 PvZ 1.0.0.1051 改版 **《植物大战僵尸 E版支线 1.9.7（Eagrace Max / B&Eteam）》** 的逆向分析、源码还原与 Bug 整理。

原游戏目录：`E版支线1.9.7修复版\`（本机安装路径因机器而异；本仓库不包含其中的 `main.pak` 等受版权保护的游戏资源）
- `PlantsVsZombies.exe`：SHA-256 `b7ad8ac875851aaca63c61a847b546b0b1544cc9d107410b71e6209557dec05c`（中文 1.0.0.1051 基底 + 约 6.7KB 字节补丁 + 追加 `PVZ` 节 + `.text` 尾部/PE 头代码洞）
- 基底 exe：中文版 1.0.0.1051，SHA-256 `6f1729369ac9c5f859e8f3b55fe7d513fbc20b5c54127fd3a1c7e500237fde6f`（MD5 `37b729b4056131722a556e646ac915e9`）
- 其他文件：`main.pak`（2710 个资源条目）、`你妈.dll`（伪装成 GDI32 的“内挂汉化”MFC 代理 DLL，不是玩法逻辑）、`d3d8.dll`（crosire d3d8to9 1.11.0）、`bass.dll`、`PvZ_Tools_v2.3.4.exe`（外部修改器，非本工程内容）

> 说明：原始 mod 的修改方式不是重编译整个游戏，而是**直接改中文基底 exe 的字节**（hook 到附加节/代码洞、改 .data 表、改 .rdata 共享常量）。因此本工程提供两类成果：
> 1. **可修改的还原源码树**（`src/`）：以开源 PvZ 1.0.0.1051 反编译工程 `person6423/pvz-vanilla-recon` 为基底，把 E版 1.9.7 的改动逐函数重写回 C++ 源码（带 `//--EAGRACE_1.9.7` 标记）。
> 2. **完整的二进制逆向资料与工具**：`analysis/`（全部字节差异、Hook 表、按函数改动说明、各子系统报告）、`decompiled/`（PVZ 节反编译/反汇编）、`tools/`（从基底重放 mod 补丁、Pak 解包/打包、应用修复补丁）、`fixes/`（推荐 Bug 修复补丁与修复后的 exe）。

---

## 目录结构

| 路径 | 内容 |
|---|---|
| `src/` | **还原源码树**（可直接用 VS 2022 打开 `PlantsVsZombies.sln`，也可用 `tools/build_clang_xwin.py` 在 Linux 上用 clang+xwin 交叉编译）。= vanilla-recon + 所有 `//--EAGRACE_1.9.7` 改动（17 个源文件、131 个函数、+3351/-590 行）+ 19 个引擎编译兼容/中文渲染/受击掉帧性能修补文件（+614/-44 行，不改变玩法逻辑）+ 新增内嵌字体资源 `src/fzse_gbk.ttf`；共 36 个文本源文件 +3965/-634 行，完整 diff 见 `analysis/reconstructed_source.patch`，统计见 `analysis/source_diffstat.md` |
| `build/` | `PlantsVsZombies_clang_x86.exe`：用 `tools/build_clang_xwin.py` 从当前源码构建出的 32 位 Windows exe（clang 23 + xwin CRT/SDK + lld-link，9,489,408 字节），已修复动态中文显示/内嵌方正少儿字体、出怪数据表、僵尸受击掉帧及 1-3 路障僵尸的报纸僵尸模型并已在 Wine 下测试，可直接放入原游戏目录改名 `PlantsVsZombies.exe` 运行（无需额外复制字体文件） |
| `docs/` | 说明文档：`02_source_guide.md`（源码结构与修改指南）、`03_bugs_and_fixes.md`（Bug 清单、证据、修复方式与优先级）、`04_build_and_test.md`（Linux clang/xwin 构建步骤、clang 可变参数坑、Wine 实际测试记录） |
| `analysis/` | 逆向分析：`00_data_changes.md`（数据表/字符串/常量）、`01_function_diffs.txt`（每个修改点的旧/新汇编）、`hook_map.md`（103 个函数的 Hook 跳转总表）、`04_engine_and_global_changes.md`（引擎级改动与共享常量副作用的重点分析）、`05_reworked_content.md`（内容改动速览）、`lawnstrings_diff.txt`、`parts/`（各子系统的逐函数重构报告）、`checklist.md`（131 个被改函数的清单） |
| `decompiled/` | `pvz_section_decompiled.c`（Ghidra 对追加节 291 个函数的 C 伪代码原始输出）、`pvz_section_listing.txt`、`slack_listing.txt`（`.text` 尾部代码洞反汇编） |
| `tools/` | `reconstruct_exe.py` + `patchdata/`（从中文基底 exe 精确重建 mod exe，含 SHA-256 校验）、`patch_exe.py`（应用 `.hexpatch`）、`pak_tool.py`（main.pak 解包/打包，已验证逐字节往返）、`check_source.py`（源码括号/标记检查）、`build_clang_xwin.py`（Linux 无 MSVC 时的 clang+xwin 交叉构建脚本）、`pvz_re/`（分析用脚本） |
| `fixes/` | `PlantsVsZombies_fixed_recommended.exe`（已打入 6 个高置信修复补丁的 mod exe）、`recommended/*.hexpatch`、`experimental/*.hexpatch`、`README.md`（补丁说明与风险） |

---

## 已还原的源码改动概览

- **数据表**：`gPlantDefs` 39 项、`gZombieDefs` 7 项、`gProjectileDefinition` 13 项、`gZombieWaves` 12 个关卡波数、`gZombieAllowedLevels` 全表 33×50（213 字节差异）、`gChallengeDefs` 1 项图标。
- **字符串/常量**：菜单按钮/标题/版本文案、`anim_land→anim_idle`、共享 double 2.0→3.66、共享 float 25→40、4 个速度浮点等（详见 `analysis/04_engine_and_global_changes.md`；共享常量的全局副作用在源码中**没有**照抄，而是按函数本意实现，并在文档中标明）。
- **函数级重构**（17 个源文件，100+ 函数，全部带 `//--EAGRACE_1.9.7` 标记）：
  - `Lawn/Plant.cpp`：植物初始化（血量/额外植物/无夜行蘑菇清单）、伤害范围标志表、各植物重做（大嘴花喷火、胆小菇变坚果、三线寒冰、缠绕海草→苏维埃水雷、路灯花当火炬、仙人掌/裂荚防空、卷心菜机枪、玉米迫击炮、玉米重炮、爆炸高坚果、强坚果等）、`Fire` 的随机子弹表与额外射击、`DoSpecial` 的范围伤害、升级条件等。
  - `Lawn/Zombie.cpp`：`ZombieInitialize` 的大量新僵尸/变体逻辑（冲锋摇旗、喷火兵/敢死队、战斗机气球、V2 导弹蹦极、重型坦克投石车、进击红眼、IMP→航空引导者等）、速度、吃植物、冻结/黄油/冰瓜变体、Boss 相关、I,Zombie 预更新逻辑等。
  - `Lawn/Board.cpp`、`Lawn/Challenge.cpp`：冒险扩到 71 关（`FINAL_LEVEL` 50→71、8 个区域、新背景 id 10 = NEWS_A 图）、第 71 关特殊刷怪/每 tick 加阳光、挑战/传送带/IZombie 关卡重排、迷雾/屋顶花盆等。
  - `Lawn/Projectile.cpp`、`Lawn/Widget/SeedChooserScreen.cpp`、`AlmanacDialog.cpp`、`StoreScreen.cpp`、`GameSelector.cpp`、`Lawn/Coin.cpp`、`Lawn/CutScene.cpp`、`LawnMower.cpp`、`Music.cpp`、`SeedPacket.cpp`、`LawnApp.cpp` 等 UI/流程改动。
- **引擎级且仅由二进制实现、未写回源码的 4 处**（不影响核心玩法，见 `analysis/04_engine_and_global_changes.md` 第 1 节）：`0x551EC6` 随机化图鉴首页种子（已在 `AlmanacDialog::SetPage` 中用等价 C++ 实现）、`0x47D963→0x79C000` 加载 NEWS_A/B/C 图片、`0x54DF60/0x54EB80` 两处引擎分支改动、`0x53801A→0x794100` 设置窗口标题彩蛋。

各子系统的逐函数还原说明见 `analysis/parts/`：
- `plants_a.md`、`plants_b.md`
- `zombies_a.md`、`zombies_b.md`
- `board_misc.md`
- `challenge_coin.md`
- `ui_projectile.md`

---

## 如何构建 / 修改源码

1. 安装 **Visual Studio 2022**（需 “使用 C++ 的桌面开发” 工作负载，MSVC v143 + Windows 10/11 SDK，x86 工具集）。
2. 打开 `src/PlantsVsZombies.sln`，配置选 **Release | Win32 (x86)**。工程使用仓库自带的 `dx8sdk` 头文件，不需要额外安装 DirectX SDK。
3. 生成的可执行文件（工程名 `LawnProject`）复制到游戏目录并改名为 `PlantsVsZombies.exe` 即可运行。
   - 运行所需资源：`src/Debug/` 中的 `properties/`、以及原游戏的 `main.pak`（或解包后的资源）。如果你沿用 1.9.7 的中文资源，请把原游戏目录的 `main.pak`、`properties/` 放在 exe 同目录。
   - 重新编译的 exe 使用正常 GDI32 导入，不再依赖 `你妈.dll`（内挂汉化插件）。
4. 所有 E版改动都可用 `rg "EAGRACE_1.9.7" src` 找到；`//--EAGRACE_1.9.7-BUG:` 标出逆向时发现的疑似 Bug。
5. **Linux 下无 MSVC 的替代构建（已实际验证）**：用 `clang`（`--target=i686-pc-windows-msvc`）+ xwin 的 MSVC CRT/Windows SDK + `llvm-rc` + `lld-link` 交叉编译，全部 171 个 active 源文件编译并链接成功：
   ```bash
   python3 tools/build_clang_xwin.py --xwin /tmp/opencode/xwin
   # 产物: build/PlantsVsZombies_clang_x86.exe (PE32 GUI, 9,489,408 字节)
   ```
   源码中已包含 19 个引擎文件的修补与内嵌 `fzse_gbk.ttf`（不改变玩法）。构建细节、clang 可变参数/vadefs.h 的坑见 `docs/04_build_and_test.md`。
6. **运行测试**：已在 Wine + Xvfb(llvmpipe) 下实测构建产物：启动 → 主菜单 → 首次冒险过场（与修复版原 exe 对照行为一致）；另用临时测试构建绕过首次过场，验证了 1-1 关卡内选卡、种植豌豆射手、阳光 350→300 扣除均正常，全程无 `crash.txt`。**动态中文显示**（对话框、关卡提示等）也已修复并实测正常，即使在 ACP=1252/en_US 的 Wine 前缀下也不乱码。**出怪数据表修复后**，1-1 四波全为普通僵尸、1-2 最后一波固定只出 1 只铁门外观的冲锋摇旗僵尸，与原 mod exe 内存实测一致。**僵尸受击掉帧**已通过 `TodTriangleGroup` 普通/ADDITIVE 分批提交修复（10 只持续受击高亮僵尸压测约 2.4→45.7 FPS）。测试细节与限制见 `docs/04_build_and_test.md`。

> 如果只想修原 mod 的 Bug 而不编译，直接用 `fixes/PlantsVsZombies_fixed_recommended.exe`（或对原 exe 应用 `fixes/recommended/all_recommended.hexpatch`），详见 `fixes/README.md`。

---

## 重要发现：为什么原 mod “Bug 好多”

1. **共享常量池被原地改写**（最严重）：MSVC 把相同字面量合并到同一地址，mod 直接改了 `.rdata` 中的 `2.0` double（→3.66）、`25.0` float（→40.0）、`anim_land` 字符串（→`anim_idle`）、速度浮点组等，导致**几十处毫不相干的逻辑一起改变**（颜色转换、金币、弹道、阴影、动画速率、图鉴、泳池小推车等）。详见 `analysis/04_engine_and_global_changes.md`。
2. **补丁写坏指令/偏移**：
   - `Challenge::Update` 两处旧 `JZ` 仍跳向已被 9 字节 `JMP` 覆盖的中间地址（`0x4246DB/0x42473B`）→ 暴风雨之夜/雨中种子模式直接执行垃圾指令崩溃；还有一处 `CMP [ESI+0x24]` 读进了 `mBeghouledEated` 数组。
   - `Coin::ScoreCoin` 用 `AND EDX, 0x96` 想给钻石 +150，结果 imm8 符号扩展成 **-106 金币**。
   - `ChallengeScreen` 构造函数把 `MOV [ECX+0x54],BL` 改成了 `CMP`，页面按钮不再隐藏。
   - `Board::UpdateGridItems` 把 `JNZ` 改成 `JO`（结果恒不跳）→ 弹坑永不消失。
   - `GameSelector` 的 5 字节补丁留下悬空字节（关卡 ≥81 才触发）。
   - `SeedChooserScreen` 中喷射战士（FUMESHROOM）在非选卡状态会死循环，点击也被忽略。
3. **用 Plant[0]/其它对象的字段当全局 scratch**：多处 hook 直接读写第一个植物槽位的 `mMagnetItems` 等字段，容易污染状态。
4. **第 71 关的极端刷怪/每帧加阳光**：可能造成卡顿或状态异常。
5. `Zombie::UpdateDeath` 中 Boss 死亡脚本对 `aHeadReanim` 没有空指针检查（原版即有），是 `crash.txt` 报错位置 `0x533D3C`（`Zombie::UpdateDeath` 内 `MOV EDX,[ESI+0x18]`）附近的已知脆弱点，详见 `analysis/07_crash_analysis.md`。

完整 Bug 列表、证据与修复方式见 `docs/03_bugs_and_fixes.md`。

---

## 快速自检 / 工具用法

```bash
# 1) 从中文基底 exe 完整重建 mod 原始 exe（应得 SHA-256 b7ad8ac8...）
python3 tools/reconstruct_exe.py <vanilla_cn_PlantsVsZombies.exe> rebuilt_mod.exe

# 2) 给 mod exe 打推荐修复
python3 tools/patch_exe.py 原mod.exe fixed.exe fixes/recommended/all_recommended.hexpatch

# 3) 解包 / 重打包 main.pak（已验证逐字节往返一致）
python3 tools/pak_tool.py extract main.pak pak_out
python3 tools/pak_tool.py pack pak_out new_main.pak --template main.pak

# 4) 源码括号/标记检查（可选传入 vanilla-recon 基线目录；不传且基线路径不存在时检查全部源文件）
python3 tools/check_source.py
# 或: VANILLA_RECON_DIR=/path/to/vanilla-recon python3 tools/check_source.py
```

---

## 上传 / 发布到 GitHub

仓库已经整理为可直接推送的状态：

- 默认分支已改为 `main`（本地提交历史保留了还原基线、内嵌字体、报纸僵尸修复等提交）。
- 添加了 `.gitattributes`（声明二进制资源，避免 GitHub 文本 diff 乱码）、`.gitignore`、`NOTICE.md`、`CHANGELOG.md` 和 `.github/workflows/ci.yml`（自动运行源码括号平衡和 Python 语法检查）。
- 首次推送示例（先在 GitHub 创建空仓库，不要勾选自动生成 README）：

```bash
git remote add origin https://github.com/<your-username>/<repo-name>.git
git push -u origin main
```

> 发布前请阅读 `NOTICE.md`：仓库包含 PvZ 反编译源码、`fzse_gbk.ttf` 字体、`build/` 和 `fixes/` 下的衍生 exe 等受版权保护内容。若计划公开仓库，建议设为私有，或先从历史中移除这些二进制/版权资源（`git filter-repo` 等）并只保留补丁、工具、文档和你自己编写的修复代码。

---

## 已知限制

- 还原源码是**行为等价导向**，不是逐字节可复现构建（重新编译后的地址/布局必然与 2010 年代 MSVC 2008 的 mod 不同）。
- 少数 PVZ 代码洞中的逻辑依赖调用者活寄存器/共享 scratch，在重构源码中用局部变量/静态全局/辅助函数近似实现，细节已在 `analysis/parts/*.md` 的 “Uncertainties” 中注明；个别未完全确定的细节（如 `ZombiesA` 报告中标注的项）请以报告为准。
- 原版 `vanilla-recon` 的 `VANILLA_FIX` 修复也包含在源码树中（与中文 1.0.0.1051 原始行为有细微差别），若你想严格贴近原版，请阅读其 README 并用 `VANILLA_FIX` 关键字定位。
- 二进制修复补丁针对的是原始 mod exe 的字节偏移；若你换了其它版本 exe 请勿直接套用。
- Linux/Wine + llvmpipe 测试环境下，新存档首次进入冒险的 `GAMEMODE_INTRO` 演示关卡会先被僵尸推平并出现“游戏结束→再次尝试→重复过场”循环；修复版原 exe 在同一环境下同样复现，不是源码构建独有问题（详见 `docs/04_build_and_test.md`）。
- **中文动态文本**：初版构建会出现乱码/丢失；现已通过 `ImageFont` 的源码级 GDI 后备修复（GBK→UTF-16 显式 CP936 转换 + `TextOutW` + 中文字体选择，见 `docs/04_build_and_test.md` 第 5 节）。`fzse_gbk.ttf`（中文基底自带的方正少儿_GBK 字体）已作为 `IDR_FONT_FZSE_GBK` RCDATA 资源内嵌进 exe，找不到外部字体时会用 `AddFontMemResourceEx` 自动注册，无需在 Windows 上安装字体或复制额外文件。修复后的 exe 不再依赖 `你妈.dll`，纯 ASCII 字符串仍保留 PvZ 原图片字体；仅 `TodDrawStringMatrix` 的旋转/变形文字（如主菜单木牌上的用户名）仍走位图字体，若用户名含中文可能在木牌上显示不佳（原版该路径同样未做中文化处理）。
