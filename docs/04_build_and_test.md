# 从源码构建与运行测试记录

本文件记录在**没有原生 MSVC 的 Linux 环境**里，用 clang + xwin（MSVC CRT / Windows SDK）+ lld-link 交叉编译本仓库还原源码，并在 Wine + Xvfb 下实际运行测试的过程、结果与注意事项。

> 结论先说：**171/171 个 active 源文件全部编译通过并成功链接**为 32 位 Windows GUI exe（`build/PlantsVsZombies_clang_x86.exe`，9,489,408 字节）。  
> 在 Wine 11.23 + Xvfb + llvmpipe 下：能启动到主菜单、进入首次冒险过场（与修复版原 exe 行为一致），跳过首次过场后能实际进入 **1-1 关卡**，选卡、种植豌豆射手、扣除阳光均正常，全程**未生成 `crash.txt`**。  
> 后续已修复初版动态中文显示为乱码/丢失的问题（源码级 GDI 中文渲染后备 + 内嵌 fzse_gbk.ttf 字体，不依赖 `你妈.dll` 或系统代码页），见第 5 节；出怪数据表修复见第 6 节；僵尸受击掉帧修复见第 7 节；1-3 路障僵尸的报纸僵尸模型修复见第 8 节。

---

## 1. 产物

| 文件 | 说明 |
|---|---|
| `build/PlantsVsZombies_clang_x86.exe` | 用 `tools/build_clang_xwin.py` 从当前 `src/` 构建出的 PE32 (x86) GUI exe；窗口标题与 1.9.7 原 mod 一致：`PvZ-Eagrace Max By Henry-joestar   (B&Eteam)  QQgroup:821960155` |
| `tools/build_clang_xwin.py` | 可复现构建脚本：解析 `SexyAppBase.vcxproj` 的 `Release\|Win32` active 文件 → 并行 clang 编译 → `llvm-rc` 编译 `LawnProject.rc` → `lld-link` 链接 |
| `src/` | 源码（含下节列出的编译可移植性修补与中文渲染修复，以及从原 exe `.rdata` 恢复的窗口标题字符串） |

产物使用的运行资源与 MSVC 构建完全一样：把 exe 放到原游戏目录（或复制 `main.pak` + `properties/` 的测试目录）运行即可。源码重编译的 exe 只导入标准系统 DLL，**不需要**原 mod 的 `你妈.dll`，也不需要对导入表做任何补丁。

---

## 2. 在 Linux 上交叉构建（本次实际使用的方法）

### 2.1 依赖

- `clang` / `clang++`（本次：Arch clang 23.1.7，`--target=i686-pc-windows-msvc`）
- `llvm-rc`、`lld-link`（同属 LLVM）
- [xwin](https://github.com/Jake-Shadle/xwin) 下载的 MSVC CRT + Windows SDK（本次在 `/tmp/opencode/xwin`；包含 `crt/include`、`crt/lib/x86`、`sdk/include/{ucrt,shared,um,winrt}`、`sdk/lib/{um,ucrt}/x86`）
- Python 3
- 资源文件：`src/SexyAppFramework/LawnProject.rc`（引用 `Cursor13.cur`、`main_icon.ico`、`resource.h`）

### 2.2 命令

```bash
# 1) 取得 xwin（若还没有）
xwin splat --output /tmp/opencode/xwin --accept-license

# 2) 一键编译 + 链接（约 13 秒，16 线程；产物默认写到 build/PlantsVsZombies_clang_x86.exe）
python3 tools/build_clang_xwin.py --xwin /tmp/opencode/xwin

# 可选参数
python3 tools/build_clang_xwin.py \
  --xwin /tmp/opencode/xwin \
  --build-dir /tmp/opencode/build_clang_xwin \
  --output build/PlantsVsZombies_clang_x86.exe \
  --jobs 16
```

脚本完成三件事：

1. **解析工程**：从 `SexyAppFramework/SexyAppBase.vcxproj` 读取所有 `Release|Win32` 下未 `ExcludedFromBuild` 的源文件，共 **171** 个（包括 `GraphicsBuild.cpp`、`SoundBuild.cpp`、`MiscBuildBase.cpp`、`WidgetBuildBase.cpp` 四个 unity 文件；`FModSoundManager.cpp` 按原工程设置被排除）。
2. **编译**：`.cpp` 使用 `clang++ -O2 -std=c++14 --target=i686-pc-windows-msvc`，`.c`（jpeg/png/zlib/ogg）使用 `clang` 驱动；宏与工程一致（`WIN32;NDEBUG;_LIB;_WINDOWS;_VISUALC_;_JPEGLIB_`，额外 `_HAS_AUTO_PTR_ETC=1` 兼容旧式 `std::auto_ptr`）。16 线程并行，约 13 秒。
3. **资源与链接**：把 `LawnProject.rc` 复制为构建目录中的 `LawnProject_build.rc`，去掉 llvm-rc 不支持的 `#pragma code_page(936)` 并把资源路径反斜杠改成正斜杠，用 `llvm-rc` 生成 `LawnProject.res`；再用 `lld-link /SUBSYSTEM:WINDOWS /MACHINE:X86 /OPT:REF /OPT:ICF` 链接 `libcmt`、`oldnames`、UCRT 与 `kernel32 user32 gdi32 ... winmm ws2_32` 等导入库。

### 2.3 关键坑：clang 的 `vadefs.h` 必须排在 xwin CRT 头文件前面

用 `clang++ --target=i686-pc-windows-msvc` 时，一开始按常规把所有 xwin 头文件目录用 `-isystem` 放前面，结果编译能通过，但运行/测试时发现所有 `sprintf`/`va_arg` 参数都变成垃圾值（例如窗口标题字符串拼接出错、`GetImage` 前的调试信息乱码）。

原因是：clang 自带资源目录里的 `vadefs.h` 会把 `__crt_va_start` 定义为 `__builtin_va_start`，而 xwin 里微软原版 `vadefs.h` 用的是裸地址算术（`(va_list)&v + 4`）。在 i686 Windows 目标下，后者会被 LLVM 优化器当成越界/未定义行为处理，导致 `-O1/-O2` 下可变参数被丢弃或从错误栈槽读取（在最小复现中 `sum(3,4,5,6)` 被错误折叠）。**`-O0` 也有问题或性能不可接受，且内联可变参数包装函数同样出错。**

修复方法（已写进 `tools/build_clang_xwin.py`）：用 `-nostdinc` 关闭默认搜索顺序，然后手动按如下顺序 `-isystem`：

```
/usr/lib/clang/<ver>/include     # clang 自己的 vadefs.h / stdarg.h 等，必须在最前
<xwin>/crt/include               # MSVC STL / CRT 头
<xwin>/sdk/include/ucrt
<xwin>/sdk/include/shared
<xwin>/sdk/include/um
<xwin>/sdk/include/winrt
```

这样 `vadefs.h` 会用 clang 版本（内部再 `#include_next` 微软版本补齐其他宏），`sprintf`、`StrFormat` 等可变参数在 `-O2` 下全部正确。

### 2.4 MSVC 构建（原方案）

仍然推荐在 Windows 上用 Visual Studio 2022 打开 `src/PlantsVsZombies.sln`，选择 **Release | Win32** 编译。上面的 19 个可移植性/中文渲染/性能修补对 MSVC 也是合法 C++（不会破坏 VS 编译）。Linux 交叉构建只是无 MSVC 环境下的验证/替代方案。

---

## 3. 为编译通过 / 中文显示所做的源码修补

除 E版 1.9.7 还原改动（17 个文件，见 `analysis/source_diffstat.md`）外，为让源码能通过 clang 23（MSVC ABI）并成功链接、修复中文动态文本丢失/字体以及修复僵尸受击掉帧，做了 19 个引擎框架/资源文件的修补（共 +614/-44 行，不改变玩法逻辑，其中大头是 `ImageFont.cpp` 的中文 GDI 后备与内嵌字体内核（见第 5 节）与 `EffectSystem.cpp` 的 ADDITIVE 三角批处理（见第 7 节）），并新增内嵌字体资源 `src/fzse_gbk.ttf`（来自中文基底中文版 1.0.0.1051）。此外在 `LawnApp.cpp`（属 E版 17 文件之一）中把窗口标题字符串恢复为原 mod 的值 `PvZ-Eagrace Max By Henry-joestar   (B&Eteam)  QQgroup:821960155`（原 mod 是在 `.rdata` 里改的字符串，初次还原时漏掉，该改动计入 E版 17 个文件统计）。

| 文件 | 修补 | 原因 |
|---|---|---|
| `SexyAppFramework/D3DInterface.cpp` | 补 `#include "AutoCrit.h"`；`gD3DInterfacePreDrawError` 定义放进 `namespace Sexy {}` | 原文件缺头文件；`SexyAppBase.cpp` 成员函数内的 extern 声明按名字查找落到 `Sexy::`，原全局定义会造成 clang 链接期 undefined symbol |
| `SexyAppFramework/D3DTester.cpp` | 补 `#include <windows.h>`；`extern HMODULE gDDrawDLL;` 提到文件作用域 | 同上，`gDDrawDLL` 在 clang 下被 mangle 进 `Sexy::`；补 Windows 类型声明 |
| `SexyAppFramework/DDImage.cpp` | 补 `#include "AutoCrit.h"`；`<Math.h>` → `<math.h>` | Linux 大小写敏感文件系统 + 缺声明 |
| `SexyAppFramework/DDImage.h` | 增加 `friend class ImageFont;` | 中文 GDI 绘制路径需要像 `SysFont` 一样调用受保护的 `DeleteAllNonSurfaceData()` |
| `SexyAppFramework/DSoundManager.cpp` | 文件作用域 `extern HMODULE gDSoundDLL;`；3 处 `if (fp <= 0)` 指针与 0 比较改为 `if (fp == NULL)` | 同上 mangle 问题；clang 对指针 `<= 0` 报错/警告 |
| `SexyAppFramework/EditWidget.cpp` | `L'\xC0'` / `L'\xFF'` 的非法/乱码字符常量改为 `0xC0` / `0xFF` | 原文件源码编码损坏导致宽字符字面量非法 |
| `Sexy.TodLib/EffectSystem.h` | `TodTriangleGroup` 增加 additive 配套顶点数组 `mAddVertArray`/`mAddTriangleCount` 与 `DrawBatch` 私有声明 | **受击掉帧修复**：让普通/ADDITIVE 三角形可以同时批处理，见第 7 节 |
| `Sexy.TodLib/EffectSystem.cpp` | `AddTriangle` 将同图的 ADDITIVE 三角形送入配套批；`DrawGroup` 拆成 `DrawBatch` 依次提交普通批与叠加批 | **受击掉帧修复**：避免受击高亮的 reanim 在 NORMAL/ADDITIVE 间每轨道触发一次 `DrawGroup`（大量 draw call / 软件表面锁），见第 7 节 |
| `SexyAppFramework/FModSoundManager.h/.cpp` | `LoadSound(const std::string&)` 返回类型 `bool` → `int` | 与基类 `SoundManager` 的虚函数签名不一致（该 cpp 在 Release 构建中被 vcxproj 排除，但头文件仍参与编译） |
| `SexyAppFramework/FlashWidget.cpp` | 形参列表去掉 `struct DISPPARAMS` / `struct EXCEPINFO` 的 `struct` 前缀 | 与已 typedef 的类型重复定义/不兼容 |
| `SexyAppFramework/ImageFont.cpp` | 补 `#include "DDImage.h"` 等；实现 GBK→UTF-16 与 GDI 中文渲染后备（`TextOutW`、`GetTextExtentPoint32W`、惰性中文字体选择、DDImage/MemoryImage 两路径绘制）；新增内嵌 `fzse_gbk.ttf` 的 `AddFontMemResourceEx` 注册与临时文件后备 | 初版构建动态中文全部按 Latin-1 位图字形显示成乱码；且外部缺少 `fzse_gbk.ttf` 时方正少儿字体不会生效，详见第 5 节 |
| `SexyAppFramework/LawnProject.rc` | 新增 `IDR_FONT_FZSE_GBK RCDATA "..\\fzse_gbk.ttf"` 资源条目 | 把中文基底自带的 `fzse_gbk.ttf` 编进 exe，用户只需替换 exe |
| `SexyAppFramework/resource.h` | 新增 `#define IDR_FONT_FZSE_GBK 300` | 同上 |
| `SexyAppFramework/ImageFont.h` | 增加中文 GDI 后备所需的状态字段（`mGdiDC`/`mGdiFont`/缓存）与辅助方法声明 | 同上 |
| `SexyAppFramework/MemoryImage.cpp` | 补 `#include "DDInterface.h"`、`#include "D3DInterface.h"` | 使用相关类型但缺完整定义 |
| `SexyAppFramework/PerfTimer.cpp` | `PushPerfRecord(PerfRecord &)` → `const PerfRecord &` | 调用处传入 const 对象 |
| `SexyAppFramework/ResourceManager.cpp` | 补 `#include <memory>` | 使用 `std::auto_ptr` 但当前头文件不再间接包含 `<memory>` |
| `SexyAppFramework/SysFont.cpp` | 补 `#include "DDInterface.h"` | 使用 `DDInterface` 成员 |

> `LawnApp.cpp` 的窗口标题字符串恢复、以及硬编码中文字符串 `_S("买下这个物品？")` 改为 GBK 字节十六进制转义，属于 E版文件改动（计入上面 17 个文件的统计）。

此外，E版代码中少量 `int` 字面量传给 `ZombieID` 枚举参数的地方已在 `Lawn/Zombie.cpp` 中加了显式 `(ZombieID)` 强转（clang 比 MSVC 严格），并补了几个头文件 include；这些已包含在 E版 17 文件 diff 中。

---

## 4. Wine 运行测试

### 4.1 测试环境

- Linux + Wine 11.23（64 位前缀，能跑 32 位 WoW64 exe），`LIBGL_ALWAYS_SOFTWARE=1`（Mesa llvmpipe 软件渲染，无 GPU）
- Xvfb `:98`（1280x800）或 `:99`（1600x1200），无窗口管理器，用 `xdotool` 聚焦/点击/改窗口大小，`import` 截图
- 测试目录：复制原 mod 目录的 `main.pak`、`properties/`、`bass.dll`、`d3d8.dll` 等，把 `PlantsVsZombies.exe` 换成构建产物（**不改导入表**）
- 存档目录位于 Wine 前缀内 `drive_c/ProgramData/PopCap Games/PlantsVsZombies/userdata/`，测试时保留一个仅有 `users.dat`（用户 `Mingx`）的全新存档
- 环境变量：`WINEPREFIX=/tmp/opencode/wp64 WINEDLLOVERRIDES="mscoree,mshtml=" LIBGL_ALWAYS_SOFTWARE=1 WINEDEBUG=-all`

### 4.2 正常构建产物的测试结果

1. 启动：显示标题加载画面（`Blossom and END` / 游戏加载条），点击后进入主菜单；窗口标题为 `PvZ-Eagrace Max By Henry-joestar   (B&Eteam)  QQgroup:821960155`，与修复版原 exe 相同。
2. 主菜单：正常显示“欢迎回来 Mingx!”、“冒险模式 / 迷你游戏 / 益智模式 / 生存模式”，点击未解锁模式会弹出“未解锁！”提示（符合新存档状态）。
3. 冒险模式（新存档首次）：点击“冒险模式”后进入首次过场（黑屏 + 右侧漫画条 → “Blossom and END”加载画面 → 预置植物/僵尸的演示关卡 → “僵尸吃掉了你的脑子！” → “游戏结束 / 再次尝试”墓碑对话框）。
4. **与修复版原 exe 对照**：在同一 Wine/Xvfb/llvmpipe 环境下运行 `fixes/PlantsVsZombies_fixed_recommended.exe`（仅把导入表改成标准 DLL 以便 Wine 加载），观察到完全一致的流程，包括点击“再次尝试”后重新进入首次过场。也就是说，在软件渲染的低帧率环境下，首次冒险的 `GAMEMODE_INTRO` 演示关卡会先于过场计时器结束而被僵尸推平并循环；这在原 mod exe 上同样复现，**不是本次源码重编译引入的问题**。
5. 全程未生成 `crash.txt`，进程稳定，无访问冲突。

### 4.3 实际进入关卡的补充测试

为了验证“首次过场循环”之外的关卡内逻辑（选卡/种植/阳光/绘制/音效初始化等）在构建产物中是否正常，做了一次**临时测试构建**：仅在 `Lawn/Widget/GameSelector.cpp` 的 `GameSelector::Update()` 中把两处 `PreNewGame(GameMode::GAMEMODE_INTRO, false)` 改成 `PreNewGame(GameMode::GAMEMODE_ADVENTURE, false)`（绕过首次过场），编译出临时 exe 后运行；**测试完成后已还原该文件并用干净源码重新构建最终 exe**。

结果：

- 正常加载进入 **1-1 关卡**（关卡内背景、种子卡槽、推车、僵尸、教程提示均出现）。
- 起始阳光为 **350**（E版 `Board::InitLevel` 的 150→350 改动生效），豌豆射手卡片费用 50。
- 点击卡片后再点击草地格子：成功种下豌豆射手，阳光 **350 → 300**；截图确认卡片 CD/植物动画正常。
- 再次运行最终干净构建的 exe，确认窗口标题、启动、主菜单均正常，未生成 `crash.txt`。

### 4.4 测试环境限制（非源码问题）

- **性能**：llvmpipe 软件渲染下游戏 CPU 占用 300%+，启动到主菜单约 20–30 秒，首次过场和关卡加载需要几十秒；这是软件 OpenGL 的正常表现。
- **中文编码**：初版构建动态中文曾显示成 Latin-1 乱码，原因与源码级修复见第 5 节；修复后构建产物在 Wine（包括故意设成 ACP=1252 / en_US 的前缀）下动态中文也正常。修复版原 exe 在非 CP936 Wine 前缀下仍会出现部分乱码/缺字（那是 Wine locale/字体环境问题）。
- **原 mod 的 `你妈.dll`**：源码构建的 exe 使用正常 Win32 导入表，不需要该 DLL；测试原 exe 时因 Wine 无法加载这个中文名 DLL 的导入，临时把导入名改成 `GDI32` 才能启动（仅测试用副本，未修改交付的 `fixes/PlantsVsZombies_fixed_recommended.exe`）。
- **窗口尺寸**：原 mod 把 `LawnApp::mWidth` 改为 1050，Xvfb 没有窗口管理器时窗口初始 1050×600；对话框底部可能超出窗口，用 `xdotool windowsize <win> 1050 800` 或在更大的 Xvfb 屏幕上运行即可看到完整对话框。不影响 Windows 正常桌面环境。

---

## 5. 中文动态文本丢失 / 乱码问题的修复

### 5.1 问题与原因

初版 `build/PlantsVsZombies_clang_x86.exe` 在用户原游戏目录运行后，主菜单等**图片/骨骼动画里烘焙的中文**正常，但所有**动态文本**（对话框标题/正文/按钮、关卡内提示、种子说明等，数据来自 GBK 编码的 `properties/LawnStrings.txt` 或菜单里的字符串表）显示成 Latin-1 乱码或丢失。

原因有两层：

1. 原 mod 的 `PlantsVsZombies.exe` 来自**中文版 1.0.0.1051**，其 `ImageFont` 绘制函数被中文化补丁改成了走 GDI：原 exe 导入 `gdi42.dll`（mod 改名为 `你妈.dll`），由它在 `TextOutA` 中把 GBK 字节转 Unicode 并从预置的中文字体表（方正少儿_GBK / 微软雅黑 / 宋体）里选字体绘制。原版游戏自带的 `ImageFont` 位图字体（DwarvenTodcraft / BrianneTod 等 PNG 图集）只有 Latin-1 字形，本身无法显示中文。
2. 还原源码树里的 `ImageFont` 是 `pvz-vanilla-recon` 的纯位图实现（`DrawStringEx` 逐字节查 256 字形表）。初版构建链接的是标准 `gdi32.dll`，也没有经过 `你妈.dll` 的中文代理，于是 GBK 双字节被当成两个 Latin-1 字符用位图字体画出来，成了乱码。

### 5.2 修复内容（纯源码，不依赖 `你妈.dll`）

- **`SexyAppFramework/ImageFont.h/.cpp`**：新增惰性 GDI 中文后备：
  - 检测到字符串含 `>= 0x80` 字节（GBK 双字节）时，用 `MultiByteToWideChar(936, ...)` 显式按 CP936 转 UTF-16（不依赖系统 `CP_ACP`，非中文 Windows/Wine 前缀下行为一致）。
  - 惰性创建 Unicode HFONT（`CreateFontIndirectW`）：优先查找并 `AddFontResourceExW(FR_PRIVATE)` 加载 exe 同目录/上级目录/`Windows\Fonts` 的 `fzse_gbk.ttf`（方正少儿_GBK，>=18pt 时使用）；若外部没有该文件，则从 exe 内嵌 RCDATA 资源 `IDR_FONT_FZSE_GBK` 读取 `src/fzse_gbk.ttf`（中文版 1.0.0.1051 基底自带字体），用 `AddFontMemResourceEx` 在进程内注册（失败时回退为写入临时文件后 `AddFontResourceExW(FR_PRIVATE)`）；小字号优先 `Microsoft YaHei`（微软雅黑），未安装则退回 `SimSun`（宋体）/已注册的方正少儿/`Arial Unicode MS`。用户无需在 Windows 上安装字体或复制额外文件即可显示原版字体。
  - `DrawString` 对含中文的字符串走 GDI `TextOutW`：同时实现 `DDImage`（DirectDraw surface `GetDC`）和普通 `MemoryImage`（白/黑双 DIB 求 alpha）两条路径，按 `mAscent` 对齐并处理 `Graphics::mTransX/mTransY` 与裁剪矩形。
  - `StringWidth` 对含中文的字符串用 `GetTextExtentPoint32W` 计算真实宽度；`CharWidthKern` 在换行计算时把 GBK 首字节记为全角汉字宽、尾字节记为 0，避免中文被从双字节中间拆行，使对话框居中/换行布局正常。
  - 析构/`SetPointSize`/`SetScale` 时释放缓存的 HDC/HFONT；复制构造（`Duplicate`）不共享句柄，各自惰性创建。
  - **纯 ASCII 字符串仍走原来的位图 ImageFont**，保留 PvZ 原有字体外观（如用户名 `Mingx!`、`1.9.7 by B&Eteam`）。
- **`SexyAppFramework/DDImage.h`**：加入 `friend class ImageFont;`，允许中文 GDI 绘制路径调用与 `SysFont` 相同的 `DeleteAllNonSurfaceData()`。
- **`LawnApp.cpp`**：全工程唯一一个非 ASCII 的 C++ 字符串字面量 `_S("买下这个物品？")`（源码是 UTF-8）改为 GBK 字节十六进制转义 `_S("\xC2\xF2\xCF\xC2\xD5\xE2\xB8\xF6\xCE\xEF\xC6\xB7\xA3\xBF")`，避免按 CP936 解码时出错。
- 不需要新增 C++ 源文件（保持 vcxproj 的 active 列表不变）；新增资源脚本条目与 `src/fzse_gbk.ttf` 字体文件（不参与编译）；不依赖 `你妈.dll` / `d3d8.dll`；导入表仍是标准系统 DLL（GDI32 新增 `TextOutW`、`GetTextExtentPoint32W`、`CreateFontIndirectW`、`AddFontMemResourceEx` 等标准函数）。

### 5.3 修复后测试

- 最终干净构建 `build/PlantsVsZombies_clang_x86.exe`（9,489,408 字节，SHA-256 `70366eac…ef90aa37`，含第 5 节内嵌 `fzse_gbk.ttf`、第 6 节出怪表修复、第 7 节受击高亮批处理优化、第 8 节报纸僵尸模型修复）。
- Wine + Xvfb（ACP=936、中文 locale）下：
  - 主菜单点“迷你游戏”弹出对话框完整显示：**未解锁！ / 进行更多新冒险来解锁迷你游戏。 / 确定**（与修复版原 exe 对照的同一界面一致）。
  - 用临时测试构建（仅把 `GameSelector::Update()` 两处 `GAMEMODE_INTRO` 改为 `GAMEMODE_ADVENTURE`，测完已还原）进入 1-1：关卡提示显示 **点击拾取种子包！**；点击卡片并种植豌豆射手后阳光 350→300，提示变为 **干得漂亮！**；全程无 `crash.txt`。
- 把 Wine 注册表代码页改回 **ACP=1252 / OEMCP=437**、`LANG=en_US.UTF-8` 后重跑同一个 exe，对话框中文仍然正常显示，证明修复不依赖系统代码页。
- **内嵌字体验证**：把 Wine 前缀 `C:\windows\Fonts\fzse_gbk.ttf` 和游戏目录下的 `fzse_gbk.ttf` 都移走（同时确保 Wine 中没有任何中文字体）后运行新 exe，主菜单“迷你游戏”对话框仍完整显示中文，且与安装外部 `fzse_gbk.ttf` 时的字形一致，无 `crash.txt`；若同时放入 `微软雅黑/宋体`（模拟中文 Windows），>=18pt 的标题/按钮用内嵌 `方正少儿_GBK`，小字号用 `Microsoft YaHei`，与原中文版 `你妈.dll` 预置的 12~19pt 雅黑/18~36pt 方正少儿字体表对应。

---

## 6. 出怪错误修复（数据表还原）

### 6.1 反馈现象与根因

- 反馈：旧构建进入首周目 1-1 后，第一个僵尸就是“铁门僵尸”外观，并且之后每波都持续出；而原 E版 1-1 不应这样。
- 排查发现：`src/Lawn/Challenge.cpp` 里的 `gZombieWaves` 和 `gZombieAllowedLevels` 仍然保留着中文基底的数值，没有按 mod exe 恢复。
  - E版 `gZombieDefs` 把 `ZOMBIE_FLAG(1)` 的 `mPickWeight` 从 0 改成 2500，并把外观改成“橄榄球头盔 + 铁栅门盾牌 + 旗帜”的冲锋摇旗僵尸（`Zombie::Zombie` 中 `mHelmType=FOOTBALL, mShieldType=DOOR`，移动速度 3.0），视觉上就像一只铁门僵尸。
  - 基底 `gZombieAllowedLevels` 允许 `ZOMBIE_FLAG` 在 1-50 关出现（原版权重为 0 所以不会随机选中）；E版权重改为 2500 后，只要允许表没恢复，1-1 的随机池就包含普通僵尸(0)和摇旗僵尸(1)，配合 E版 `PickZombieWaves` 的 `(points+9)*2` 点数倍率，每波都会刷出大量铁门外观僵尸。旧构建临时加波次日志实测 1-1：`allowed 0 / allowed 1`，4 波均混有大量 type 1。
- 修复：直接从原 mod exe（`/mnt/c/Users/mingx/Games/E版支线1.9.7修复版/PlantsVsZombies.exe`）读回完整数据表并写入源码：
  - `gZombieWaves`（VA `0x6A34E8`，50 个 int）：12 个关卡值与基底不同（12/14/17/19/20、26/28、31/33/36/38、39）。
  - `gZombieAllowedLevels`（VA `0x6A35B0`，33 行 × 51 dword）：213 字节差异全部恢复（含 `ZOMBIE_FLAG` 改为仅第 10 关起允许，1..9 关禁止；`ZOMBIE_DOOR` 等其它行的关卡池也同步恢复）。
  - 同时补齐审计中发现的 `gChallengeDefs` 差异：`0x6A2F04` 的 `GAMEMODE_CHALLENGE_SUNNY_DAY` 图标索引 `1→14`（其余 71 项完全一致）。
  - 复核对 base/mod 的 `.rdata`/`.data` 全部字节差异：剩余差异均已在 `gPlantDefs`、`gZombieDefs`、`gProjectileDefinition`、字符串/浮点常量及上述表中恢复，无遗漏数据表。

### 6.2 修复后验证

- 临时波次日志构建（已还原源码，结果来自恢复后的数据表 + 原版出怪逻辑）：
  - 1-1：`level=1 mode=0 waves=4`，`allowed 0`，4 波全部是普通僵尸(0)，没有任何铁门/摇旗僵尸。
  - 1-2：`level=2 mode=0 waves=6`，`allowed 0`，前 5 波全部是普通僵尸(0)；第 6 波（最后一波/旗帜波）为 `0 0 1 0 0 …`，**只固定出 1 只 type 1**，即铁门外观的冲锋摇旗僵尸。
- 原始 mod exe 对照：用未改逻辑的原始 1.9.7 exe（仅把首次过场分支临时改为直接进冒险）在 Wine 中进入 1-1，从进程内存读取 `Board` 得到 `mLevel=1, mNumWaves=4, mZombieAllowed=[0]`，4 波全是 type 0，与恢复后的源码行为一致。
- 原版逻辑补充：`Board::IsFlagWave` 对首周目 `mLevel == 1` 有特判直接返回 false，因此 1-1 不触发旗帜波，按原 mod 数据 1-1 本来一只摇旗/铁门僵尸都不出；原 E版中“最后一波只出 1 只铁门外观僵尸”的是从 1-2（首个旗帜波关卡）开始的首周目 2~9 关（因为 mod 表中 1..9 关随机池禁用 `ZOMBIE_FLAG`，只在最后旗帜波由 `PutZombieInWave(ZOMBIE_FLAG)` 固定加入 1 只）。当前构建已与原 mod exe 行为一致。
- 最终干净构建 `build/PlantsVsZombies_clang_x86.exe`（9,489,408 字节，SHA-256 `70366eac020e34676e1401ffbb9815d0e07351a9f9c970c6aa3087adef90aa37`）在 Wine 中用 level 2 存档直接进入 1-2 实测：中文菜单/关卡界面正常、无 `crash.txt`。

---

## 7. 僵尸受击掉帧修复（命中高亮批处理优化）

### 7.1 原因

- 僵尸受击时 `TakeBodyDamage`/`TakeHelmDamage`/`TakeShieldDamage` 会设置 `mJustGotShotCounter = 25`；`Zombie::DrawReanim` 据此把 body reanimation 的 `mEnableExtraAdditiveDraw` 设为 `true`（冰冻/冰陷阱、被心灵控制的僵尸也走同一条 ADDITIVE 路径）。
- `Reanimation::DrawTrack` 在开启额外叠加高亮时，对**同一张图集的每个 track** 连续提交两个三角形：先 NORMAL，再 ADDITIVE。
- `TodTriangleGroup::AddTriangle` 原本只要 drawMode 或图片发生变化就立刻调用 `DrawGroup`；由于每个 track 都在 NORMAL/ADDITIVE 之间交替，同一个僵尸的每个轨道都会 flush 一次：每帧产生约 `2 × 轨道数` 次 `DrawGroup`（3D 路径每次都走 `D3DInterface::DrawTrianglesTex` 的 PreDraw/纹理绑定/状态切换；软件路径每次都 `LockSurface`/`UnlockSurface`/`DeleteAllNonSurfaceData`）。僵尸被连续攻击时 `mJustGotShotCounter` 几乎一直 >0，于是持续掉帧；10 只同时处于受击高亮的普通僵尸在 Wine+llvmpipe 下只有约 2.4 FPS。

### 7.2 修复内容（纯渲染批处理优化，不改变玩法/视觉参数）

- `src/Sexy.TodLib/EffectSystem.h/.cpp`：
  - `TodTriangleGroup` 新增第二组顶点缓冲 `mAddVertArray[MAX_TRIANGLES][3]` / `mAddTriangleCount` 与私有 `DrawBatch()`。
  - `AddTriangle`：当主批处于 NORMAL 且新三角形是 ADDITIVE 且图片与主批相同时，把它放进配套 ADDITIVE 批，不触发 flush；只有图片变化/批满时才 `DrawGroup`。
  - `DrawGroup`：先提交主批（`DrawBatch(..., mDrawMode)`），再提交配套的 ADDITIVE 批（`DRAWMODE_ADDITIVE`）；两者的顶点、uv、颜色、混合方式与原来逐轨道提交完全一致，只是合并为每批一次 draw call。
  - 效果：普通僵尸一次 `DrawRenderGroup` 的高亮绘制从 ~2×轨道数 次 draw call 降到 2 次（普通 1 次 + 叠加 1 次），冰冻/心灵控制/粒子等所有复用 `TodTriangleGroup` 的 ADDITIVE 绘制也一起受益。源码内标记为 `//--PERF_FIX`。

### 7.3 压测与验证

- 用临时压测构建（在 level 1-2 强制生成 10 只普通僵尸并每 tick 把 `mJustGotShotCounter` 设为 25，使其持续显示受击高亮；每 30 次 `Board::Draw` 记录一次 `GetTickCount()` 到 `perf.txt`；测试后源码已完整还原并重新构建干净 exe）在 Wine + Xvfb + llvmpipe 下对比：
  - 修复前（vanilla `EffectSystem.cpp` + 同样压测逻辑）：30 帧耗时 12,534 ms ≈ **2.4 FPS**；
  - 修复后：1050 帧耗时 23,000 ms ≈ **45.7 FPS**（约 **19 倍** 提升），且截图确认 10 只受击高亮僵尸的普通贴图/白色叠加高亮均正常绘制，无 `crash.txt`。
- 最终干净构建 `build/PlantsVsZombies_clang_x86.exe`（9,489,408 字节，SHA-256 `70366eac020e34676e1401ffbb9815d0e07351a9f9c970c6aa3087adef90aa37`）在 Wine 中直接进入 1-2 实测启动/中文界面正常、无 `crash.txt`；未改动 `Zombie`、`Projectile` 或任何出怪/伤害逻辑（第 8 节的报纸僵尸修复除外，仅替换其 body reanimation）。

---

## 8. 1-3 关卡“报纸僵尸”模型缺失修复

### 8.1 原因

- E版 `Zombie::ZombieInitialize` 的 `0x7A014C` hook 会让普通路障僵尸（`ZOMBIE_TRAFFIC_CONE`，关卡 1-3 已开放）约 50% 概率把 `mFollowerZombieID[0]` 设为 4；`case ZOMBIE_TRAFFIC_CONE` 检测到该标记后会把它转成“读报/报纸僵尸”行为：`mZombiePhase=PHASE_NEWSPAPER_READING`、`mShieldType=SHIELDTYPE_NEWSPAPER`、报纸盾 200、`AttachShield()`、`mBodyHealth=1500`，死亡/破盾时也会掉落报纸。
- 但原 mod 代码在此分支里仍然沿用普通 `REANIM_ZOMBIE`（`Zombie.reanim`）body reanimation，且前面还执行了 `ReanimShowPrefix("anim_cone", ...)`。普通僵尸 reanim 里没有 `Zombie_paper_paper` / `Zombie_paper_hands` 轨道，`AttachShield()` 实际找不到轨道；它也没有 `anim_gasp` / `anim_walk_nopaper` 等报纸僵尸动画。结果就是：有报纸僵尸的判定/掉落/死亡行为，却看不到报纸模型；被打破报纸或受击后还会因为缺失动画轨道出现头/外观消失等异常。

### 8.2 修复

- `src/Lawn/Zombie.cpp` 的 `case ZombieType::ZOMBIE_TRAFFIC_CONE` 中，在 `mFollowerZombieID[0] == 4` 分支里：
  - 移除刚创建的普通 `REANIM_ZOMBIE` body（`mApp->RemoveReanimation(mBodyReanimID)`），改为 `LoadReanim(ReanimationType::REANIM_ZOMBIE_NEWSPAPER)`；
  - 继续设置原有报纸僵尸参数：攻击矩形 `(20,0,50,115)`、`PHASE_NEWSPAPER_READING`、报纸盾 200、`mVariant=false`、`AttachShield()`、`mBodyHealth=1500`；
  - 隐藏 `anim_hair`，清掉无用的路障头盔字段（`mHelmType=NONE`/`mHelmHealth=0`，后续 `0x79E557` 本来也会把其 `mHelmMaxHealth` 置 0）；
  - 其他分支（普通路障/橄榄球头变体）逻辑保持不变。源代码标记为 `//--EAGRACE_1.9.7-FIX`。

### 8.3 验证

- 临时测试构建强制路障僵尸走 `mFollowerZombieID[0]==4` 分支：
  - 修复前：僵尸只有路障外观、没有报纸模型；把报纸盾打掉后头部/模型异常（无头/无报纸）。
  - 修复后：僵尸正常显示为带报纸的读报僵尸（`Zombie_paper.reanim` 的 `Zombie_paper_paper`/`Zombie_paper_hands` 轨道可见），无 `crash.txt`。
- 最终干净构建 `build/PlantsVsZombies_clang_x86.exe`（9,489,408 字节，SHA-256 `70366eac020e34676e1401ffbb9815d0e07351a9f9c970c6aa3087adef90aa37`）在 Wine 中进入 1-3 实测：右路僵尸群中可见正常报纸僵尸（持报纸）与普通路障/普通僵尸混编，中文与界面正常，无 `crash.txt`。

---

## 9. 已知残余问题

- 首次冒险 `GAMEMODE_INTRO` 演示关卡在本次 Wine/llvmpipe 环境下会进入“游戏结束→再次尝试→重复过场”循环；修复版原 exe 同样如此（见 4.2 第 4 点），如需直接进入 1-1，可在 Windows 正常帧率下运行，或在源码中调整 `GameSelector::Update()` 这两行（会跳过首次过场，不建议默认修改，以保持与原 mod 行为一致）。
- Linux 交叉构建依赖 `/tmp/opencode/xwin` 这类 xwin 目录和 clang 23 的资源头；换 clang 版本时脚本会自动用 `clang -print-resource-dir` 定位其 `include/vadefs.h`，但仍建议优先使用 MSVC 构建。
- 本构建为行为等价验证，不是逐字节复现（原 mod 是 MSVC 2008 打字节补丁的 exe，重编译后的地址/大小必然不同）。
