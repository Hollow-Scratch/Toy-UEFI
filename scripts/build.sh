#!/usr/bin/env bash
set -eo pipefail

cd external/edk2
make -C BaseTools -j"$(nproc)"
source edksetup.sh
build -n "$(nproc)" -a X64 -t GCC5 -p HollowFirmwarePkg/HollowFirmwarePkg.dsc
