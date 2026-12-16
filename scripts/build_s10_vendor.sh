#!/usr/bin/env bash
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
BUILD_DIR="${BUILD_DIR:-$ROOT/build_vendor}"
INSTALL_DIR="${INSTALL_DIR:-$ROOT/install_vendor}"
LOG_DIR="${LOG_DIR:-$ROOT/log_vendor}"

if ! command -v ninja >/dev/null 2>&1; then
  echo "ninja is required: sudo apt-get install -y ninja-build" >&2
  exit 1
fi

set +u
source /opt/ros/humble/setup.bash
set -u

export CCACHE_DISABLE=1
export MAKEFLAGS="-j4"
export CMAKE_BUILD_PARALLEL_LEVEL=4

rm -rf "$BUILD_DIR" "$INSTALL_DIR" "$LOG_DIR"
colcon --log-base "$LOG_DIR" build --base-paths "$ROOT/src" \
  --packages-up-to s10_sdk_deploy \
  --build-base "$BUILD_DIR" \
  --install-base "$INSTALL_DIR" \
  --cmake-args -G Ninja -DCMAKE_BUILD_TYPE=Release \
    -DS10_FAST_DEPLOY_MODE=ON -DS10_FAST_VENDOR_ROSIDL=ON
