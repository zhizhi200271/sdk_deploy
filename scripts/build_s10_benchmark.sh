#!/usr/bin/env bash
set -euo pipefail

PLATFORM="${BUILD_PLATFORM:-x86}"
BUILD_DIR="${BUILD_DIR:-build_benchmark}"
JOBS="${JOBS:-4}"
INCREMENTAL="${INCREMENTAL:-0}"

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "$ROOT"

if ! command -v ninja >/dev/null 2>&1; then
  echo "Ninja is required: sudo apt-get install -y ninja-build" >&2
  exit 1
fi

if [ "$INCREMENTAL" != "1" ]; then
  rm -rf "$BUILD_DIR" install log
fi

# The published benchmark deliberately disables all compiler/cache launchers.
unset CMAKE_C_COMPILER_LAUNCHER CMAKE_CXX_COMPILER_LAUNCHER || true
export CCACHE_DISABLE=1
export MAKEFLAGS="-j$JOBS"
export CMAKE_BUILD_PARALLEL_LEVEL="$JOBS"

set +u
source /opt/ros/humble/setup.bash
set -u

colcon build \
  --base-paths src/drdds src/S10_sdk_deploy \
  --packages-select drdds s10_sdk_deploy \
  --build-base "$BUILD_DIR" \
  --install-base install \
  --event-handlers console_direct+ \
  --cmake-args \
    -G Ninja \
    -DBUILD_PLATFORM="$PLATFORM" \
    -DCMAKE_BUILD_TYPE=Release \
    -DS10_FAST_INTERFACE_SET=ON \
    -DS10_FAST_DEPLOY_MODE=ON
