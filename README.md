# HighLightEditor

HighLightEditor 是一个基于 Qt Widgets 的多文件文本编辑器，主要面向 CNC/NC 程序文本阅读、编辑和对比。项目内置了针对数控程序常见指令的语法高亮、行号显示、文件树管理、文件对比以及编辑器外观配置。

## 主要功能

- 多文件编辑：支持新建、打开、保存、另存为多个文本文件。
- 项目式管理：可以创建项目文件夹，将多个文件复制到项目目录中统一编辑和保存。
- 文件树导航：右侧按文件类型分类显示文件，当前支持 `TXT`、`NC`、`H`、`MPF` 分类。
- CNC/NC 语法高亮：内置数字、字符串、坐标轴 `X/Y/Z/A/B/C`、`G0/G1/G2/G3`、`F`、`M`、`R`、`TOOL CALL`、备注等规则。
- 自定义关键字：可在选项窗口中添加、删除自定义高亮规则，并重新加载高亮。
- 行号栏：编辑区左侧显示行号，并与正文同步滚动。
- 自动编辑辅助：
  - 回车时可自动补全下一行 `N` 行号。
  - 可自动为坐标整数补 `.0` 精度。
  - 可在输入 `G2/G3` 圆弧指令时检查圆弧运动是否可达。
- 文件对比：可选择两个已打开文件进行行级差异对比，显示新增、删除和未变化内容。
- 大文件加载：通过分块读取方式加载较大的文本文件。
- 外观设置：支持背景色、菜单文字颜色、工具栏显示、字体、字号、粗体、斜体、下划线、删除线和高亮主题配置。
- 配置持久化：运行目录下会生成 `settings.ini` 和 `customkeywordsettings.ini` 保存用户设置。

## 支持的文件类型与编码

当前代码按后缀选择读写编码：

- `.txt`、`.NC`：UTF-8
- `.H`、`.MPF`：系统默认编码
- 其他后缀：UTF-8

默认新建文件类型为 `.txt`，可在选项窗口中修改。

## 构建环境

项目使用 qmake 工程文件，主要工程文件是：

```text
HighLightEditor.pro
```

推荐环境：

- Qt 6.x，当前历史构建目录中使用过 Qt 6.9.1
- 支持 C++17 的编译器
- Qt Widgets 模块
- Qt Concurrent 模块

## 构建方式

使用 Qt Creator：

1. 打开 `HighLightEditor.pro`。
2. 选择合适的 Qt Kit。
3. 执行 Run qmake。
4. 构建并运行。

命令行构建示例：

```bash
qmake HighLightEditor.pro
make
```

在 Windows MinGW 环境中通常使用：

```bash
qmake HighLightEditor.pro
mingw32-make
```

注意：仓库中还存在 `MyHighLightEditor.pro`、`MyHighLightEditor0825.pro`、`MacHighlighteditor.pro` 等历史工程文件，当前建议优先使用 `HighLightEditor.pro`。

## 使用说明

### 单文件编辑

1. 通过“文件 > 新建文件”创建文件，或通过“文件 > 打开文件”打开已有文件。
2. 在编辑区修改内容。
3. 使用“保存文件”覆盖保存，或使用“另存文件”保存到新目录。

### 项目编辑

1. 通过“项目 > 新建项目”创建项目目录。
2. 通过“项目 > 打开文件”向项目中添加多个文件。
3. 右侧文件树会按后缀分类展示文件。
4. 点击文件树节点切换编辑中的文件。
5. 使用“项目 > 保存文件”保存项目内全部文件。

### 文件对比

1. 至少打开两个文件。
2. 点击工具栏或“工具 > 对比”。
3. 在对比窗口选择 from/to 文件。
4. 确认后查看差异结果。

### 编辑器设置

点击“工具 > 选项”打开设置窗口，可配置：

- 环境：背景色、菜单文字颜色、工具栏显示。
- 字体和高亮：字体、字号、字形、高亮主题。
- 文本编辑：默认文件路径、默认文件类型、自动行号、圆弧检查、自动补精度。
- 自定义关键字：添加自定义高亮关键字和颜色。
- 产品信息页面。

## 项目结构

```text
.
├── HighLightEditor.pro          # 推荐使用的 qmake 工程文件
├── main.cpp                     # 程序入口
├── highlighteditor.*            # 主窗口、菜单、工具栏、文件/项目管理
├── multitexteditwindow.*        # 单个编辑页、行号栏、编辑操作
├── customtextedit.*             # 自定义 QTextEdit，处理自动行号、精度、圆弧检查
├── myqsyntaxhighlighter.*       # CNC/NC 语法高亮规则
├── filediff.*                   # 行级文件差异算法
├── filecomparewindow.*          # 文件对比窗口
├── option.*                     # 选项窗口入口
├── normal1widget.*              # 环境外观设置
├── normal2widget.*              # 文件和编辑辅助设置
├── fontfamilywidget.*           # 字体和高亮主题设置
├── customerkeyword.*            # 自定义关键字设置
├── MySmallTools.*               # 通用工具、配置读写、圆弧检查
├── myfiletools.*                # 大文件读取辅助
├── assets/                      # 工具栏和菜单图标
└── testfile/                    # 示例测试文件
```

## 运行时文件

程序会在可执行文件所在目录读写以下文件：

- `login.txt`：用于标记是否首次运行。
- `settings.ini`：保存背景、字体、默认路径、自动补全等设置。
- `customkeywordsettings.ini`：保存自定义关键字高亮配置。

这些文件通常属于本地运行配置，不一定需要提交到版本库。

## 当前注意事项

- `search()` 和 `replace()` 接口已经预留，但当前实现为空。
- 仓库历史中包含过 `build/`、`.DS_Store`、Qt Creator `.pro.user`、clangd 缓存和编译产物，后续建议通过 `.gitignore` 清理。
- 本项目的高亮规则主要围绕 CNC/NC 文本设计，不是通用代码编辑器。
