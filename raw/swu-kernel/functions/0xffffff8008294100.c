// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008294100
// address: 0xffffff8008294100
// body: available
// range: 0xffffff8008294100-0xffffff80082942a3 inclusive
// range: 0xffffff80082942a8-0xffffff8008294333 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008294100(uint *param_1,ushort *param_2,ulong param_3)

{
  ushort *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  
  uVar6 = *param_1;
  if (uVar6 < 0x1000000) {
    lVar3 = *(long *)(param_1 + 6);
    uVar6 = uVar6 << 8;
    *param_1 = uVar6;
    *(long *)(param_1 + 6) = lVar3 + 1;
    uVar7 = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar3) + param_1[1] * 0x100;
    param_1[1] = uVar7;
  }
  else {
    uVar7 = param_1[1];
  }
  uVar4 = (uVar6 >> 0xb) * (uint)*param_2;
  if (uVar7 < uVar4) {
    *param_1 = uVar4;
    puVar9 = param_2 + (param_3 & 0xffffffff) * 8 + 2;
    uVar6 = 8;
    *param_2 = *param_2 + (short)((int)(0x800 - (uint)*param_2) >> 5);
    param_1[0x24] = 2;
    goto LAB_ffffff8008294158;
  }
  *param_1 = uVar6 - uVar4;
  param_1[1] = uVar7 - uVar4;
  *param_2 = *param_2 - (*param_2 >> 5);
  uVar6 = *param_1;
  if (uVar6 < 0x1000000) {
    lVar3 = *(long *)(param_1 + 6);
    uVar4 = uVar6 << 8;
    *param_1 = uVar4;
    *(long *)(param_1 + 6) = lVar3 + 1;
    uVar7 = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar3) + param_1[1] * 0x100;
    param_1[1] = uVar7;
    uVar5 = ((uVar6 & 0xffffff) >> 3) * (uint)param_2[1];
    if (uVar5 <= uVar7) goto LAB_ffffff8008294308;
  }
  else {
    uVar7 = param_1[1];
    uVar5 = (uVar6 >> 0xb) * (uint)param_2[1];
    uVar4 = uVar6;
    if (uVar5 <= uVar7) {
LAB_ffffff8008294308:
      *param_1 = uVar4 - uVar5;
      param_1[1] = uVar7 - uVar5;
      puVar9 = param_2 + 0x102;
      uVar6 = 0x100;
      param_2[1] = param_2[1] - (param_2[1] >> 5);
      param_1[0x24] = 0x12;
      goto LAB_ffffff8008294158;
    }
  }
  *param_1 = uVar5;
  puVar9 = param_2 + (param_3 & 0xffffffff) * 8 + 0x82;
  uVar6 = 8;
  param_2[1] = param_2[1] + (short)((int)(0x800 - (uint)param_2[1]) >> 5);
  param_1[0x24] = 10;
LAB_ffffff8008294158:
  uVar7 = 1;
  do {
    while( true ) {
      uVar4 = *param_1;
      puVar1 = puVar9 + uVar7;
      if (uVar4 < 0x1000000) break;
      uVar5 = (uVar4 >> 0xb) * (uint)*puVar1;
      uVar4 = uVar4 - uVar5;
      uVar8 = param_1[1] - uVar5;
      if (param_1[1] < uVar5) goto LAB_ffffff800829418c;
LAB_ffffff8008294200:
      *param_1 = uVar4;
      param_1[1] = uVar8;
      uVar7 = uVar7 * 2 + 1;
      *puVar1 = *puVar1 - (*puVar1 >> 5);
      if (uVar6 <= uVar7) goto LAB_ffffff800829421c;
    }
    lVar3 = *(long *)(param_1 + 6);
    *param_1 = uVar4 * 0x100;
    *(long *)(param_1 + 6) = lVar3 + 1;
    uVar2 = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar3) + param_1[1] * 0x100;
    param_1[1] = uVar2;
    uVar5 = ((uVar4 & 0xffffff) >> 3) * (uint)*puVar1;
    uVar4 = uVar4 * 0x100 - uVar5;
    uVar8 = uVar2 - uVar5;
    if (uVar5 <= uVar2) goto LAB_ffffff8008294200;
LAB_ffffff800829418c:
    uVar7 = uVar7 * 2;
    *param_1 = uVar5;
    *puVar1 = *puVar1 + (short)((int)(0x800 - (uint)*puVar1) >> 5);
  } while (uVar7 < uVar6);
LAB_ffffff800829421c:
  param_1[0x24] = (param_1[0x24] - uVar6) + uVar7;
  return;
}

