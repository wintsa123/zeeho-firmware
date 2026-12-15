// 功能：功能未能确认；可见将 0xffffffb5 写入 param_2 偏移 100 处的操作。
// rea decompile_all
// name: FUN_ffffff80084186d8
// address: 0xffffff80084186d8
// body: available
// range: 0xffffff80084186d8-0xffffff8008418823 inclusive
// range: 0xffffff8008418828-0xffffff8008418833 inclusive
// range: 0xffffff8008418838-0xffffff8008418887 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80084186d8(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  bVar2 = *(byte *)(param_1 + 0x7c);
  uVar8 = FUN_ffffff800841d578(_DAT_ffffff8008ad20e0,bVar2 & 0x7f);
  if (*(uint *)(param_2 + 0x18) == 0) {
    FUN_ffffff80080fcfec(s_ERR__req_>req_length____0_ffffff80087cdbe8);
    return 1;
  }
  uVar1 = *(uint *)(param_2 + 0x68);
  lVar9 = *(long *)(param_2 + 0x10);
  if (*(uint *)(param_2 + 0x18) == uVar1) {
    FUN_ffffff80080fcfec(s_ERR__buffer_full__ffffff80087cdc08);
    return 0xffffffff;
  }
  uVar5 = FUN_ffffff800841dc00(_DAT_ffffff8008ad20e0);
  FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,bVar2 & 0x7f);
  if ((bVar2 & 0x7f) == 0) {
    uVar6 = FUN_ffffff800841d408(_DAT_ffffff8008ad20e0,1);
  }
  else {
    uVar6 = FUN_ffffff800841d408(_DAT_ffffff8008ad20e0,3);
  }
  if ((int)(uint)*(ushort *)(param_1 + 0x5e) < (int)uVar6) {
    uVar6 = (uint)*(ushort *)(param_1 + 0x5e);
  }
  uVar3 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x68);
  if (uVar6 < uVar3) {
    uVar3 = uVar6;
  }
  *(uint *)(param_2 + 0x68) = *(int *)(param_2 + 0x68) + uVar3;
  FUN_ffffff800841e808(_DAT_ffffff8008ad20e0,uVar8,uVar3,lVar9 + (ulong)uVar1);
  if ((bVar2 & 0x7f) == 0) {
    bVar4 = *(uint *)(param_2 + 0x18) <= *(uint *)(param_2 + 0x68);
    if (_DAT_ffffff8008ad2114 != 0) goto LAB_ffffff8008418904;
LAB_ffffff8008418850:
    iVar7 = FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1,bVar4);
    if (iVar7 != 0) {
      FUN_ffffff80080fcfec(s_ERR__pio_read_fifo__ffffff80087cdc40);
      FUN_ffffff80080fcfec(s_USBC_Dev_WriteDataStatus__failed_ffffff80087cdc58);
      *(undefined4 *)(param_2 + 100) = 0xffffffb5;
    }
    FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,uVar5);
    if (bVar4 == false) {
      return 0;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x9c8) = 0;
    goto LAB_ffffff80084187f4;
  }
  if ((int)uVar3 < (int)(uint)*(ushort *)(param_1 + 0x5e)) {
    if (uVar6 != uVar3) {
      *(undefined4 *)(param_2 + 100) = 0xffffffb5;
    }
    if (_DAT_ffffff8008ad2114 != 0) {
      bVar4 = true;
LAB_ffffff8008418904:
      FUN_ffffff80080fcfec
                (s_pr___ep_d__0x_p___d___d__ffffff80087cdc20,*(undefined1 *)(param_1 + 0x78),
                 param_2 + 0x10,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x68));
      if ((bVar2 & 0x7f) == 0) goto LAB_ffffff8008418850;
      goto LAB_ffffff80084188a0;
    }
    iVar7 = FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,3,1);
    if (iVar7 == 0) {
      FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,uVar5);
      goto LAB_ffffff80084187f4;
    }
    bVar4 = true;
LAB_ffffff8008418964:
    FUN_ffffff80080fcfec(s_ERR__pio_read_fifo__ffffff80087cdc40);
    FUN_ffffff80080fcfec(s_USBC_Dev_WriteDataStatus__failed_ffffff80087cdc58);
    *(undefined4 *)(param_2 + 100) = 0xffffffb5;
  }
  else {
    bVar4 = *(uint *)(param_2 + 0x18) <= *(uint *)(param_2 + 0x68);
    if (_DAT_ffffff8008ad2114 != 0) goto LAB_ffffff8008418904;
LAB_ffffff80084188a0:
    iVar7 = FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,3,bVar4);
    if (iVar7 != 0) goto LAB_ffffff8008418964;
  }
  FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,uVar5);
  if (bVar4 == false) {
    return 0;
  }
LAB_ffffff80084187f4:
  FUN_ffffff80084184d0(param_1,param_2,0);
  return 1;
}

