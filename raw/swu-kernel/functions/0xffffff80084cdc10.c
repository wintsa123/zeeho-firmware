// 功能：功能未能确认；可见将 0x100 写入 param_1 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_ffffff80084cdc10
// address: 0xffffff80084cdc10
// body: available
// range: 0xffffff80084cdc10-0xffffff80084cdd6b inclusive
// range: 0xffffff80084cdd70-0xffffff80084cdd8b inclusive
// range: 0xffffff80084cdd90-0xffffff80084cdda3 inclusive
// range: 0xffffff80084cdda8-0xffffff80084cddef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084cdc10(long param_1)

{
  long lVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ushort *puVar8;
  
  FUN_ffffff8008014090();
  if ((*(ushort *)(param_1 + 0x9e) >> 0xc & 1) != 0) {
    return param_1;
  }
  if (*(int *)(param_1 + 0xd4) == 1) {
    if (param_1 == 0) goto LAB_ffffff80084cdd74;
LAB_ffffff80084cdc60:
    uVar2 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if ((uVar2 < 4) &&
       ((*(uint *)(param_1 + 0x78) < 4 ||
        (lVar6 = FUN_ffffff80084cd3d0(param_1,4 - uVar2), lVar6 == 0)))) goto LAB_ffffff80084cdd74;
    puVar8 = *(ushort **)(param_1 + 200);
    uVar4 = *puVar8;
    *(undefined2 *)(param_1 + 0x9c) = *(undefined2 *)(param_1 + 0xb0);
    *(ushort *)(param_1 + 0x9e) = uVar4 >> 8 | uVar4 << 8 | 0x1000;
    FUN_ffffff80084cbef0(param_1,4);
    uVar4 = puVar8[1];
    if ((byte)uVar4 < 6) {
      if (puVar8[2] != 0xffff) {
        uVar4 = 0x400;
        goto LAB_ffffff80084cdcc0;
      }
      *(undefined2 *)(param_1 + 0xb0) = 0x100;
    }
    else {
LAB_ffffff80084cdcc0:
      *(ushort *)(param_1 + 0xb0) = uVar4;
    }
    lVar6 = *(long *)(param_1 + 0xc0);
    if (((*(byte *)(param_1 + 0x86) & 1) == 0) ||
       ((*(uint *)(lVar6 + (ulong)*(uint *)(param_1 + 0xbc) + 0x20) & 0xffff) == 1)) {
LAB_ffffff80084cdd08:
      uVar4 = *(ushort *)(param_1 + 0xb6);
      uVar7 = *(undefined8 *)(param_1 + 200);
      lVar1 = lVar6 + (ulong)uVar4;
      iVar5 = (int)uVar7 - (int)lVar1;
      if (6 < iVar5) {
        FUN_ffffff8008270480(lVar1 + 4,lVar1,(long)(iVar5 + -6));
        uVar4 = *(ushort *)(param_1 + 0xb6);
        lVar6 = *(long *)(param_1 + 0xc0);
        uVar7 = *(undefined8 *)(param_1 + 200);
      }
      sVar3 = (short)uVar7 - (short)lVar6;
      *(short *)(param_1 + 0xb4) = sVar3;
      *(ushort *)(param_1 + 0xb6) = uVar4 + 4;
      *(short *)(param_1 + 0xb2) = sVar3;
      *(ushort *)(param_1 + 0x80) = sVar3 - (uVar4 + 4);
      return param_1;
    }
    iVar5 = FUN_ffffff80084ccbc8(param_1,0,0,0x2080020);
    if (-1 < iVar5) {
      lVar6 = *(long *)(param_1 + 0xc0);
      goto LAB_ffffff80084cdd08;
    }
  }
  else {
    lVar6 = FUN_ffffff80084ca6c8(param_1,0x2080020);
    if (lVar6 != 0) {
      FUN_ffffff80084c9e90(param_1);
      param_1 = lVar6;
      goto LAB_ffffff80084cdc60;
    }
  }
  FUN_ffffff80084c9b70(param_1);
  param_1 = 0;
LAB_ffffff80084cdd74:
  FUN_ffffff80084c9b70(param_1);
  return 0;
}

