#!/usr/bin/env bash
set -eo pipefail

qemu-system-x86_64 \
  -machine q35 \
  -m 512M \
  -bios ./external/edk2/Build/HollowFirmwareX64/DEBUG_GCC5/FV/OVMF.fd \
  -debugcon stdio \
  -global isa-debugcon.iobase=0x402
