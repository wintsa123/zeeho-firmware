// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008433bb0
// address: 0xffffff8008433bb0
// body: available
// range: 0xffffff8008433bb0-0xffffff8008433d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008433bb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined2 local_4;
  
  FUN_ffffff8008014090();
  local_20 = 0;
  uStack_18 = 0;
  local_4 = 0;
  local_10 = 0;
  local_8 = 0;
  if (0x1d < param_4) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087d1168);
    return param_4;
  }
  FUN_ffffff800827cb48(&local_20,param_4,s__02i__02i___s____s_ffffff80087de168 + 0x10,param_3);
  iVar1 = FUN_ffffff8008270830(&local_20,s_debug_ffffff8008788198);
  if (iVar1 == 0) {
    uVar2 = 0x59;
  }
  else {
    iVar1 = FUN_ffffff8008270830(&local_20,&DAT_ffffff80087d1180);
    if (iVar1 == 0) {
      uVar2 = 0x5a;
    }
    else {
      iVar1 = FUN_ffffff8008270830(&local_20,s_boot_resignature_ffffff80087d1188);
      if (iVar1 == 0) {
        uVar2 = 0x5b;
      }
      else {
        iVar1 = FUN_ffffff8008270830(&local_20,s_deleted_recovery_ffffff80087c0748 + 8);
        if ((iVar1 == 0) ||
           (iVar1 = FUN_ffffff8008270830(&local_20,s_boot_recovery_ffffff80087d11a0), iVar1 == 0)) {
          uVar2 = 0x5c;
        }
        else {
          iVar1 = FUN_ffffff8008270830(&local_20,s_sysrecovery_ffffff80087d11b0);
          if (iVar1 == 0) {
            uVar2 = 0x5d;
          }
          else {
            iVar1 = FUN_ffffff8008270830(&local_20,s_bootloader_ffffff80087d11c0);
            if (iVar1 == 0) {
              uVar2 = 0x5f;
            }
            else {
              iVar1 = FUN_ffffff8008270830(&local_20,s_usb_recovery_ffffff80087d11d0);
              if (iVar1 == 0) {
                uVar2 = 0x5e;
              }
              else {
                uVar2 = 0x60;
                iVar1 = FUN_ffffff8008270830(&local_20,s_uboot_ffffff80087c49e0);
                if (iVar1 != 0) {
                  uVar2 = 0;
                  FUN_ffffff80080fcfec(&DAT_ffffff80087d11e0,param_3);
                  goto LAB_ffffff8008433ce4;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087d11f8,uVar2);
LAB_ffffff8008433ce4:
  DataSynchronizationBarrier(3,2,0);
  *_DAT_ffffff8008ad2398 = uVar2;
  return param_4;
}

