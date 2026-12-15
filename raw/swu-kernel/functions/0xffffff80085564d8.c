// 功能：功能未能确认；可见将 param_1 写入 *DAT_ffffff8008a70a88 的操作。
// rea decompile_all
// name: FUN_ffffff80085564d8
// address: 0xffffff80085564d8
// body: available
// range: 0xffffff80085564d8-0xffffff800855661b inclusive
// range: 0xffffff8008556620-0xffffff80085566a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085564d8(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  if ((param_1[5] == 0) || ((param_1[6] == 0 && (param_1[0xe] == 0)))) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e7528,param_1 + 0x10);
    uVar8 = 0xffffffea;
  }
  else {
    iVar6 = FUN_ffffff8008270990(param_1 + 0x10);
    uVar1 = iVar6 + -0x21524101 + *(int *)(param_1 + 0x11);
    iVar6 = iVar6 + -0x21524101 + *(int *)((long)param_1 + 0x84);
    uVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x11) ^ (uVar1 >> 0x1c | uVar1 * 0x10);
    iVar2 = iVar6 + uVar1;
    iVar3 = uVar4 + iVar2;
    uVar1 = iVar6 - uVar4 ^ (uVar4 >> 0x1a | uVar4 << 6);
    iVar6 = uVar1 + iVar3;
    uVar1 = iVar2 - uVar1 ^ (uVar1 >> 0x18 | uVar1 << 8);
    iVar2 = uVar1 + iVar6;
    uVar1 = iVar3 - uVar1 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
    iVar3 = uVar1 + iVar2;
    uVar4 = iVar6 - uVar1 ^ (uVar1 >> 0xd | uVar1 << 0x13);
    uVar1 = uVar4 + iVar3;
    uVar4 = (iVar2 - uVar4 ^ (uVar4 >> 0x1c | uVar4 << 4) ^ uVar1) -
            (uVar1 >> 0x12 | uVar1 * 0x4000);
    uVar5 = ((uint)*(byte *)((long)param_1 + 0x8e) * 0x10000 +
             (uint)*(byte *)((long)param_1 + 0x8f) * 0x1000000 +
             (uint)*(ushort *)((long)param_1 + 0x8c) + iVar3 ^ uVar4) -
            (uVar4 >> 0x15 | uVar4 * 0x800);
    uVar1 = (uVar5 ^ uVar1) - (uVar5 >> 7 | uVar5 * 0x2000000);
    uVar4 = (uVar4 ^ uVar1) - (uVar1 >> 0x10 | uVar1 * 0x10000);
    uVar5 = (uVar5 ^ uVar4) - (uVar4 >> 0x1c | uVar4 * 0x10);
    uVar1 = (uVar1 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
    *(uint *)(param_1 + 2) = (uVar4 ^ uVar1) - (uVar1 >> 8 | uVar1 * 0x1000000);
    FUN_ffffff8008683b40(0xffffff8008ad8800);
    if (*(int *)(param_1 + 2) == 0) {
LAB_ffffff8008556690:
      uVar8 = 0xffffffef;
      FUN_ffffff80080fcfec(&DAT_ffffff80087e7558,param_1 + 0x10);
    }
    else {
      puVar7 = DAT_ffffff8008a70a80;
      if ((undefined8 **)DAT_ffffff8008a70a80 != &DAT_ffffff8008a70a80) {
        do {
          if (*(int *)(param_1 + 2) == *(int *)(puVar7 + 2)) {
            if (puVar7 != (undefined8 *)0x0) goto LAB_ffffff8008556690;
            break;
          }
          puVar7 = (undefined8 *)*puVar7;
        } while ((undefined8 **)puVar7 != &DAT_ffffff8008a70a80);
      }
      *param_1 = &DAT_ffffff8008a70a80;
      param_1[1] = DAT_ffffff8008a70a88;
      *DAT_ffffff8008a70a88 = param_1;
      uVar8 = 0;
      DAT_ffffff8008a70a88 = param_1;
    }
    FUN_ffffff8008683fb8(0xffffff8008ad8800);
  }
  return uVar8;
}

