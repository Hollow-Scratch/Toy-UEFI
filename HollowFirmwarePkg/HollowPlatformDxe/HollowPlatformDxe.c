/** @file
  HollowFirmware platform DXE driver.

  SPDX-License-Identifier: MIT
**/

#include <Uefi.h>
#include <Guid/HollowConsoleReady.h>
#include <Library/DebugLib.h>
#include <Library/UefiBootServicesTableLib.h>

STATIC
VOID
EFIAPI
DisplayFirmwareBanner (
  IN EFI_EVENT  Event,
  IN VOID       *Context
  )
{
  gBS->CloseEvent (Event);
  if (gST->ConOut != NULL) {
    gST->ConOut->OutputString (gST->ConOut, L"HollowFirmware X64 UEFI\r\n");
  }
}

EFI_STATUS
EFIAPI
HollowPlatformDxeEntry (
  IN EFI_HANDLE        ImageHandle,
  IN EFI_SYSTEM_TABLE  *SystemTable
  )
{
  EFI_EVENT  ConsoleReady;

  DEBUG ((DEBUG_INFO, "=== [HollowFirmware] HollowPlatformDxe initialized ===\n"));

  // DXE can run before a physical display or serial console is attached.
  return gBS->CreateEventEx (
                EVT_NOTIFY_SIGNAL,
                TPL_CALLBACK,
                DisplayFirmwareBanner,
                NULL,
                &gHollowConsoleReadyEventGroupGuid,
                &ConsoleReady
                );
}
