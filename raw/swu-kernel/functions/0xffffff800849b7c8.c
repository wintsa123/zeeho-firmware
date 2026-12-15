// 功能：功能未能确认；可见将 param_3 写入 lVar9 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff800849b7c8
// address: 0xffffff800849b7c8
// body: available
// range: 0xffffff800849b7c8-0xffffff800849b91b inclusive
// range: 0xffffff800849b920-0xffffff800849b96f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800849b7c8
          (long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5,
          int param_6,undefined8 param_7,undefined8 param_8,undefined1 param_9)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  undefined1 uStack0000000000000000;
  int local_18;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_1 + 0x2a0);
  local_18 = -0x10;
  if (uVar2 < *(uint *)(param_1 + 0x2a4)) {
    lVar3 = *(long *)(param_1 + 0x2a8);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x2a4) + 0x10;
    lVar3 = FUN_ffffff8008150d68((ulong)uVar1 * 0x28,0x24080c0);
    if (lVar3 == 0) {
      return 0xfffffff4;
    }
    lVar9 = *(long *)(param_1 + 0x2a8);
    if (lVar9 != 0) {
      FUN_ffffff8008270300(lVar3,lVar9,(ulong)*(uint *)(param_1 + 0x2a0) * 0x28);
      FUN_ffffff8008151e68(lVar9);
    }
    uVar2 = *(uint *)(param_1 + 0x2a0);
    *(uint *)(param_1 + 0x2a4) = uVar1;
    *(long *)(param_1 + 0x2a8) = lVar3;
  }
  lVar9 = lVar3 + (ulong)uVar2 * 0x28;
  *(undefined4 *)(lVar3 + (ulong)uVar2 * 0x28) = param_2;
  piVar4 = (int *)(lVar9 + 8);
  *(undefined4 *)(lVar9 + 4) = param_3;
  *(undefined8 *)(lVar9 + 0x18) = param_4;
  *(undefined8 *)(lVar9 + 0x20) = param_5;
  piVar5 = (int *)register0x00000008;
  do {
    *piVar4 = param_6;
    if (param_6 < 0) {
      *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + 1;
      return 0;
    }
    iVar8 = local_18;
    if ((local_18 < 0) && (iVar8 = local_18 + 8, iVar8 < 1)) {
      piVar7 = (int *)(&param_9 + local_18);
      piVar6 = piVar5;
      local_18 = iVar8;
    }
    else {
      piVar6 = piVar5 + 2;
      piVar7 = piVar5;
      local_18 = iVar8;
    }
    piVar4 = piVar4 + 1;
    param_6 = *piVar7;
    piVar5 = piVar6;
  } while ((int *)(lVar9 + 0x18) != piVar4);
  return 0xffffffea;
}

