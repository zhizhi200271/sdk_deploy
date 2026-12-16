# S10 SDK 编译优化 · 悬赏 2 复现说明

## 目标

本分支基于官方原始 SDK `aebe93a7`，优化 S10 的全量编译与 `kp/kd` 增量编译。方案保留官方源码与消息集，不使用预生成 ROSIDL 产物。ROSIDL 代码生成仍在构建时现场执行。

## 复现环境

- Ubuntu 22.04 / ROS 2 Humble
- GCC/G++ 11
- CMake + Ninja + colcon
- 4 并行任务
- 关闭 ccache 与其它编译缓存
- Release 构建

## x86 快速复现

在仓库根目录执行：

```bash
source /opt/ros/humble/setup.bash
JOBS=4 bash scripts/build_s10_benchmark.sh
```

增量测试：保留 `build_benchmark/`、`install/`、`log/`，只改
`src/S10_sdk_deploy/run_policy/s10_policy_gains.cpp` 中的 `kp/kd`，再执行：

```bash
INCREMENTAL=1 JOBS=4 bash scripts/build_s10_benchmark.sh
```

示例参数变化为：

- `kp`: `[80, 80, 80, 0]` → `[81, 82, 83, 0]`
- `kd`: `[2.0, 2.0, 2.0, 0.8]` → `[2.1, 2.2, 2.3, 0.9]`

## ARM64 / RK3588 编译

在 ARM64 Ubuntu 22.04 + ROS 2 Humble 的原生环境执行：

```bash
source /opt/ros/humble/setup.bash
BUILD_PLATFORM=arm JOBS=4 bash scripts/build_s10_benchmark.sh
```

增量测试同样保留构建目录，只改 `s10_policy_gains.cpp`，再执行：

```bash
INCREMENTAL=1 BUILD_PLATFORM=arm JOBS=4 bash scripts/build_s10_benchmark.sh
```

说明：

- 该脚本会关闭缓存并使用 Release / Ninja。
- `BUILD_PLATFORM=arm` 只控制 SDK 包的平台选择，不跳过源码编译。
- 若板上 ROS 版本不是 Humble，请加载对应 ROS 环境后保持命令一致。

## x86 实测结果

| 场景 | 原版 | 本分支 | 占比 |
|---|---:|---:|---:|
| 全量编译中位数 | 69.854s | 10.145s | 14.52% |
| 改参增量编译 | 32.719s | 0.904s | 2.76% |

复现脚本烟测：7.741s。完整输出见 `evidence/script-build.log`，耗时见 `evidence/script-time.txt`。

原始日志见 `evidence/`。

## 诚实边界

- x86 Humble 容器已实测通过。
- ARM64/RK3588 真机尚未实测；本仓库已提供原生 ARM 命令，等待实机协测。
- 本分支不以预生成 ROSIDL 产物冲线，构建时仍执行现场生成。
