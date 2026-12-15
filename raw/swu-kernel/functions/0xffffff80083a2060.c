// 功能：功能未能确认；检查条件 param_3 != 0xff。
// rea decompile_all
// name: FUN_ffffff80083a2060
// address: 0xffffff80083a2060
// body: available
// range: 0xffffff80083a2060-0xffffff80083a239f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083a2060(long param_1,undefined8 param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  undefined7 local_400;
  undefined1 uStack_3f9;
  undefined2 uStack_3f8;
  char cStack_3f6;
  char cStack_3f5;
  
  FUN_ffffff8008014090();
  lVar5 = param_1 + 0xc00;
  FUN_ffffff8008681820(&DAT_ffffff8008a4e380);
  while (lVar4 = FUN_ffffff8008099b58(), (ulong)(lVar4 - _DAT_ffffff8008ad0cf8) < 0xf4241) {
    FUN_ffffff800826ffd8(0xd1b78);
  }
  iVar2 = FUN_ffffff800839fe98(param_1,lVar5);
  if (iVar2 < 1) {
    if (param_3 != 0xff) {
LAB_ffffff80083a2258:
      uVar6 = FUN_ffffff8008681908(&DAT_ffffff8008a4e380);
      return uVar6;
    }
    FUN_ffffff8008270600(*(undefined8 *)(param_1 + 0x26c0),0,0x200);
    FUN_ffffff8008270600(*(undefined8 *)(param_1 + 0x26c8),0,0x200);
    FUN_ffffff80082ab2d8(*(undefined4 *)(*(long *)(param_1 + 0x2ad0) + 100));
    iVar2 = FUN_ffffff80082ab808();
    if (iVar2 != 0) {
      if (_DAT_ffffff8008ad0304 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087bc940,s_spi_rw_msg_ffffff80086ecc68,0x129);
      }
      goto LAB_ffffff80083a2258;
    }
  }
  else {
    FUN_ffffff8008270600(*(undefined8 *)(param_1 + 0x26c0),0,0x200);
    FUN_ffffff8008270300(*(undefined8 *)(param_1 + 0x26c0),lVar5,(long)iVar2);
    if (_DAT_ffffff8008ad0304 != 0 && lVar5 != 0) {
      FUN_ffffff8008270600(&local_400,0,0x400);
      if ((long)(iVar2 * 3) + 0xbU < 0x401) {
        lVar4 = 0;
        iVar8 = 0xb;
        local_400 = (undefined7)DAT_ffffff80087bc930;
        uStack_3f9 = (undefined1)ram0xffffff80087bc937;
        uStack_3f8 = (undefined2)((uint)ram0xffffff80087bc937 >> 8);
        cStack_3f6 = s_lowmem_reserve____ffffff8008792d98[0x10];
        cStack_3f5 = s_lowmem_reserve____ffffff8008792d98[0x11];
        do {
          puVar1 = (undefined1 *)(lVar5 + lVar4);
          lVar4 = lVar4 + 1;
          iVar3 = FUN_ffffff800827cc18
                            ((long)&local_400 + (long)iVar8,s__02x_ffffff80087a3bb8,*puVar1);
          iVar8 = iVar8 + iVar3;
        } while ((int)lVar4 < iVar2);
        FUN_ffffff80080fcfec(&DAT_ffffff80087bb2c8,&local_400);
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087bb7c0);
      }
    }
    if (param_3 != 0xff) {
      uVar7 = param_3;
      if (0x200 < param_3) {
        uVar7 = 0x200;
        FUN_ffffff80080fcfec(&DAT_ffffff80087bc968,s_spi_rw_msg_ffffff80086ecc68,0x131,param_3);
      }
      FUN_ffffff8008270600(*(undefined8 *)(param_1 + 0x26c8),0,0x200);
      FUN_ffffff80083a1ce0(param_1,uVar7);
      goto LAB_ffffff80083a21dc;
    }
    FUN_ffffff8008270600(*(undefined8 *)(param_1 + 0x26c8),0,0x200);
    FUN_ffffff80082ab2d8(*(undefined4 *)(*(long *)(param_1 + 0x2ad0) + 100));
    FUN_ffffff80082ab808();
  }
  FUN_ffffff80083a1ce0(param_1,0x200);
LAB_ffffff80083a21dc:
  _DAT_ffffff8008ad0cf8 = FUN_ffffff8008099b58();
  if (_DAT_ffffff8008ad0c80 != 0) {
    lVar5 = FUN_ffffff80082788a8(*(undefined8 *)(param_1 + 0x26c8),0,0x200);
    if (lVar5 == 0) {
      if (_DAT_ffffff8008ad02fc != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087bc998,s_spi_rw_msg_ffffff80086ecc68,0x147);
      }
    }
    else {
      uVar6 = FUN_ffffff80083a1430(param_1 + 0x1d90,*(undefined8 *)(param_1 + 0x26c8),0x200);
      if ((int)uVar6 < 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087bc9c0,s_spi_rw_msg_ffffff80086ecc68,0x151);
        FUN_ffffff8008681908(&DAT_ffffff8008a4e380);
        return uVar6 & 0xff;
      }
    }
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a4e380);
  return 0;
}

