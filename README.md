# Qt SignalAndSlot 示例项目

这是一个演示 Qt 信号槽（Signal/Slot）机制的示例项目，展示了如何通过信号槽实现窗口控制功能。

## 项目概述

本项目创建了一个简单的 Qt Widget 应用程序，包含四个按钮用于控制窗口状态：
- **最大化** - 将窗口最大化显示
- **最小化** - 将窗口最小化到任务栏
- **正常** - 将窗口恢复到正常大小
- **关窗口** - 关闭应用程序

## 技术栈

| 技术 | 版本 | 说明 |
|------|------|------|
| Qt | 6.5+ | 跨平台应用框架 |
| C++ | C++17 | 编程语言 |
| CMake | 3.19+ | 构建系统 |

## 项目结构

```
SignalAndSlot/
├── CMakeLists.txt          # CMake 构建配置文件
├── main.cpp                # 应用程序入口
├── mywidget.h              # MyWidget 类头文件
├── mywidget.cpp            # MyWidget 类实现
├── mywidget.ui             # Qt Designer UI 文件
├── .clangd                 # Clangd 配置文件
└── .gitignore              # Git 忽略文件列表
```

## 核心功能实现

### 信号槽连接

项目的核心在于 `mywidget.cpp` 中展示的信号槽连接机制：

```cpp
connect(ui->btnMax,    &QPushButton::clicked, this, &QWidget::showMaximized);
connect(ui->btnMin,    &QPushButton::clicked, this, &QWidget::showMinimized);
connect(ui->btnClose,  &QPushButton::clicked, this, &QWidget::close);
connect(ui->btnNormal, &QPushButton::clicked, this, &QWidget::showNormal);
```

**信号槽机制说明：**

| 按钮 | 信号源 | 信号 | 接收者 | 槽函数 |
|------|--------|------|--------|--------|
| 最大化 | btnMax | clicked | this | showMaximized() |
| 最小化 | btnMin | clicked | this | showMinimized() |
| 关窗口 | btnClose | clicked | this | close() |
| 正常 | btnNormal | clicked | this | showNormal() |

### 类结构

**MyWidget 类**
- 继承自 `QWidget`
- 使用 Qt 的 MOC（Meta-Object Compiler）支持信号槽机制
- 包含 UI 对象指针管理界面组件

## 构建与运行

### 环境要求

- Qt 6.5 或更高版本
- CMake 3.19 或更高版本
- 支持 C++17 的编译器（MSVC 2019+, GCC 8+, Clang 9+）

### 构建步骤

**Windows（使用 Visual Studio）：**

```powershell
# 创建构建目录
mkdir build
cd build

# 配置 CMake
cmake .. -G "Visual Studio 17 2022" -A x64

# 构建项目
cmake --build . --config Release
```

**Linux / macOS：**

```bash
# 创建构建目录
mkdir build && cd build

# 配置 CMake
cmake .. -DCMAKE_BUILD_TYPE=Release

# 构建项目
make -j$(nproc)
```

### 运行程序

构建完成后，在 `build` 目录中找到可执行文件：
- Windows: `Release/SignalAndSlot.exe`
- Linux: `SignalAndSlot`
- macOS: `SignalAndSlot.app`

## Qt 信号槽机制简介

信号槽是 Qt 框架的核心特性，用于实现对象间的通信：

1. **信号（Signal）**：对象发出的事件通知
2. **槽（Slot）**：响应信号的函数
3. **连接（Connect）**：将信号与槽关联

**优势：**
- 松耦合：信号发送者和接收者无需知道彼此的具体实现
- 类型安全：编译期检查参数匹配
- 支持多对多连接

## License

MIT License

## 作者信息

项目使用 Qt 官方标准模板创建，用于学习和演示目的。