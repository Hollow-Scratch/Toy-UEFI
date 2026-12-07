#!/usr/bin/env bash
set -eo pipefail

export PATH="$PATH:$PWD/build/edk2-tools"
cd external/edk2
if [[ ! -e HollowFirmwarePkg ]]; then
  ln -s ../../HollowFirmwarePkg HollowFirmwarePkg
fi
make -C BaseTools -j"$(nproc)"
source edksetup.sh
build -n "$(nproc)" -a X64 -t GCC5 -p HollowFirmwarePkg/HollowFirmwarePkg.dsc
