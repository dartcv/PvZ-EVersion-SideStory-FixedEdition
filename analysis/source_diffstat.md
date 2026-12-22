# 还原源码改动统计（vs pvz-vanilla-recon）

> 统计范围：`src/` 下所有与 `pvz-vanilla-recon` 不同的 `.cpp/.h/.hpp/.c/.rc` 文件；另有新增资源文件 `src/fzse_gbk.ttf`（中文基底自带字体，作为 RCDATA 内嵌进 exe，未计入行数）。

> 其中 17 个文件包含 E版 1.9.7 还原改动（带 `//--EAGRACE_1.9.7` 标记）；其余 19 个文件是为了用 clang/Windows 交叉编译通过、修复中文动态文本渲染/内嵌中文字体以及修复僵尸受击掉帧而做的引擎修补（不改变玩法逻辑，详见 `docs/04_build_and_test.md`）。

## E版改动文件（17 个）

| 文件 | 新增行 | 删除行 | EAGRACE 标记数 |
|---|---:|---:|---:|
| `src/LawnApp.cpp` | +19 | -5 | 7 |
| `src/Lawn/Board.cpp` | +361 | -65 | 62 |
| `src/Lawn/Challenge.cpp` | +350 | -176 | 118 |
| `src/Lawn/Coin.cpp` | +15 | -5 | 6 |
| `src/Lawn/CutScene.cpp` | +20 | -2 | 3 |
| `src/Lawn/LawnMower.cpp` | +3 | -0 | 1 |
| `src/Lawn/Plant.cpp` | +807 | -121 | 102 |
| `src/Lawn/Projectile.cpp` | +199 | -28 | 16 |
| `src/Lawn/SeedPacket.cpp` | +14 | -2 | 2 |
| `src/Lawn/System/Music.cpp` | +2 | -1 | 1 |
| `src/Lawn/Widget/AlmanacDialog.cpp` | +22 | -3 | 5 |
| `src/Lawn/Widget/ChallengeScreen.cpp` | +7 | -2 | 3 |
| `src/Lawn/Widget/GameSelector.cpp` | +4 | -1 | 2 |
| `src/Lawn/Widget/SeedChooserScreen.cpp` | +34 | -11 | 12 |
| `src/Lawn/Widget/StoreScreen.cpp` | +12 | -2 | 2 |
| `src/Lawn/Zombie.cpp` | +1481 | -165 | 160 |
| `src/Lawn/Zombie.h` | +1 | -1 | 1 |

小计：**17 个文件，+3351/-590 行**。

## 引擎可移植性、中文渲染与性能修补文件（19 个）

| 文件 | 新增行 | 删除行 | 说明 |
|---|---:|---:|---|
| `src/SexyAppFramework/D3DInterface.cpp` | +2 | -1 | AutoCrit 头 + gD3DInterfacePreDrawError 命名空间 |
| `src/SexyAppFramework/D3DTester.cpp` | +2 | -2 | windows.h + gDDrawDLL 文件作用域声明 |
| `src/SexyAppFramework/DDImage.cpp` | +2 | -1 | AutoCrit 头 + math.h 大小写 |
| `src/SexyAppFramework/DDImage.h` | +2 | -0 | friend class ImageFont（中文 GDI 渲染调用 DeleteAllNonSurfaceData） |
| `src/SexyAppFramework/DSoundManager.cpp` | +4 | -4 | gDSoundDLL 声明 + 指针判空修正 |
| `src/SexyAppFramework/EditWidget.cpp` | +1 | -1 | 非法宽字符字面量改为 0xC0/0xFF |
| `src/SexyAppFramework/FModSoundManager.cpp` | +1 | -1 | LoadSound 返回类型与基类一致 |
| `src/SexyAppFramework/FModSoundManager.h` | +1 | -1 | LoadSound 返回类型与基类一致 |
| `src/SexyAppFramework/FlashWidget.cpp` | +4 | -4 | 去掉重复 struct DISPPARAMS/EXCEPINFO |
| `src/SexyAppFramework/ImageFont.cpp` | +508 | -1 | **中文渲染修复**：GBK→UTF-16、内嵌/外置 fzse_gbk.ttf 注册与字体选择、TextOutW 绘制、GDI 宽度测量 |
| `src/SexyAppFramework/ImageFont.h` | +15 | -0 | **中文渲染修复**：GDI 后备状态与辅助方法声明 |
| `src/SexyAppFramework/MemoryImage.cpp` | +2 | -0 | 补 DDInterface.h/D3DInterface.h |
| `src/SexyAppFramework/PerfTimer.cpp` | +1 | -1 | PushPerfRecord 参数加 const |
| `src/SexyAppFramework/ResourceManager.cpp` | +1 | -0 | 补 <memory> |
| `src/SexyAppFramework/SysFont.cpp` | +1 | -0 | 补 DDInterface.h |
| `src/Sexy.TodLib/EffectSystem.cpp` | +55 | -27 | **受击掉帧修复**：普通/ADDITIVE 三角分批提交，避免受击高亮 reanim 每轨道 flush 一次（Wine llvmpipe 压测约 2.4→45.7 FPS） |
| `src/Sexy.TodLib/EffectSystem.h` | +7 | -0 | **受击掉帧修复**：`TodTriangleGroup` 增加配套 additive 顶点批处理数组与 `DrawBatch` 声明 |
| `src/SexyAppFramework/LawnProject.rc` | +4 | -0 | 新增 `IDR_FONT_FZSE_GBK RCDATA "..\\fzse_gbk.ttf"`，把中文字体编进 exe |
| `src/SexyAppFramework/resource.h` | +1 | -0 | 新增 `IDR_FONT_FZSE_GBK` (300) 资源 ID，用于内嵌 `fzse_gbk.ttf` |

小计：**19 个文件，+614/-44 行**。

## 合计

共 **36 个源文件**被修改（+3965/-634 行）；另有新增 `src/fzse_gbk.ttf`；完整 unified diff 见 `analysis/reconstructed_source.patch`。
