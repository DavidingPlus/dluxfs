# dluxfs

dluxfs 是一个面向 Linux 的高性能用户态日志结构文件系统项目，使用 C++17 和 Xmake 构建。

项目以可插拔块设备抽象为基础，计划先通过内存和文件镜像后端实现、验证文件系统核心，再接入 SPDK 和真实 NVMe SSD。总体设计与阶段目标见 [开发路线图](docs/roadmap.md)。

## 当前状态

目前处于基础工程搭建阶段，提供库目标、版本信息接口、示例、可选 GoogleTest 单元测试及 GitHub Actions 构建和发布流程。块设备后端、文件与目录操作、日志、垃圾回收及崩溃恢复均尚未实现。

## 构建

仅支持 Linux，需要支持 C++17 的编译器和 Xmake 3.0.9 或更高版本。

```sh
xmake f -m debug
xmake build
```

库目标名为 `dluxfs`，初始版本为 `0.0.0`。默认构建动态库，可通过 `xmake f -o build/static --build_shared=no` 在独立目录构建静态库，避免旧动态库干扰链接。

## 运行示例

示例沿用 `.buildme` 标记启用机制：

```sh
touch snippet/TemporaryTest/.buildme
xmake f -m debug
xmake build TemporaryTest
xmake run TemporaryTest
```

输出 `dluxfs 0.0.0`。

## 单元测试

```sh
xmake f -m debug --with_gtest=yes -y
xmake test
```

GoogleTest 按需通过 Xmake 安装，当前仅保留 `testrun` 测试入口的冒烟测试。

## 安装与使用

```sh
xmake install
```

默认安装到 `build/linux/<arch>/<mode>/install/`，公共头文件位于 `include/dluxfs/`。

```cpp
#include <dluxfs/dluxfs.h>

#include <iostream>

int main()
{
    std::cout << dluxfs::version() << '\n';
}
```

使用时添加安装目录下的 `include/` 和库搜索路径，并链接 `dluxfs` 库。公共宏统一使用 `DLUXFS_` 前缀，C++ 接口位于 `dluxfs` 命名空间。

## 目录结构

| 路径 | 用途 |
| --- | --- |
| `src/` | dluxfs 源码及构建配置头 |
| `test/testrun/` | 测试入口冒烟测试 |
| `snippet/TemporaryTest/` | 版本信息示例 |
| `docs/roadmap.md` | 文件系统设计方向和开发路线 |
| `.github/workflows/` | 构建、测试、发布及 Xmake 包仓库更新流程 |

发布标签使用 `v*` 格式，发布包和安装头文件目录均以 `dluxfs` 命名。自动更新 `davidingplus/xmake-repo` 需在 GitHub 仓库配置 `XMAKE_REPO_TOKEN`。

