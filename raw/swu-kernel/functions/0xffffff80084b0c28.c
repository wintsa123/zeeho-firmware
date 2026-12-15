// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_ffffff80084b0c28
// address: 0xffffff80084b0c28
// body: available
// range: 0xffffff80084b0c28-0xffffff80084b0c83 inclusive
// range: 0xffffff80084b0c88-0xffffff80084b0dd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084b0c28(long param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0x3c);
  lVar8 = *(long *)(lVar7 + 0x640);
  lVar9 = *(long *)(lVar7 + 0x630);
  FUN_ffffff8008681820(lVar7 + 0x18);
  if (*(int *)(lVar8 + 0x24) == 1) {
    *(undefined4 *)(lVar8 + 0x50) = 0;
    *(undefined4 *)(lVar8 + 0x54) = 0;
    *(undefined4 *)(lVar8 + 0x58) = 0;
  }
  uVar6 = *(uint *)(lVar7 + 0x658);
  uVar3 = 0;
  if (uVar6 != 0) {
    do {
      while( true ) {
        lVar4 = *(long *)(*(long *)(lVar7 + 0x650) + (long)(int)uVar3 * 8);
        uVar3 = uVar3 + 1;
        if (*(int *)(lVar4 + 0x24) != 1) break;
        *(undefined4 *)(lVar4 + 0x50) = 0;
        *(undefined4 *)(lVar4 + 0x54) = 0;
        *(undefined4 *)(lVar4 + 0x58) = 0;
        uVar6 = *(uint *)(lVar7 + 0x658);
        if (uVar6 <= uVar3) goto LAB_ffffff80084b0cbc;
      }
    } while (uVar3 < uVar6);
LAB_ffffff80084b0cbc:
    if (uVar6 != 0) {
      uVar3 = 0;
      do {
        while( true ) {
          lVar4 = *(long *)(*(long *)(lVar7 + 0x650) + (long)(int)uVar3 * 8);
          bVar2 = *(byte *)(lVar4 + 0x20);
          if (iVar1 == 0) break;
          if ((bVar2 & 1) != 0) goto LAB_ffffff80084b0ccc;
LAB_ffffff80084b0cd8:
          uVar3 = uVar3 + 1;
          if (uVar6 <= uVar3) goto LAB_ffffff80084b0d08;
        }
        if ((bVar2 >> 1 & 1) != 0) {
LAB_ffffff80084b0ccc:
          FUN_ffffff80084a12b8(lVar4,1,*(undefined4 *)(param_1 + 0x3c));
          uVar6 = *(uint *)(lVar7 + 0x658);
          goto LAB_ffffff80084b0cd8;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar6);
    }
  }
LAB_ffffff80084b0d08:
  lVar4 = *(long *)(*(long *)(lVar7 + 0x10) + 0x90);
  if ((lVar4 != 0) && (pcVar5 = *(code **)(lVar4 + 0x18), pcVar5 != (code *)0x0)) {
    (*pcVar5)(param_1);
  }
  lVar9 = *(long *)(*(long *)(lVar9 + 8) + 0x90);
  if ((lVar9 != 0) && (pcVar5 = *(code **)(lVar9 + 0x20), pcVar5 != (code *)0x0)) {
    (*pcVar5)(param_1);
  }
  uVar6 = *(uint *)(lVar7 + 0x658);
  uVar3 = 0;
  if (uVar6 != 0) {
    do {
      lVar9 = *(long *)(*(long *)(lVar7 + 0x650) + (long)(int)uVar3 * 8);
      uVar3 = uVar3 + 1;
      lVar4 = *(long *)(*(long *)(lVar9 + 0x18) + 0x80);
      if ((lVar4 != 0) && (pcVar5 = *(code **)(lVar4 + 0x70), pcVar5 != (code *)0x0)) {
        (*pcVar5)(param_1,lVar9);
        uVar6 = *(uint *)(lVar7 + 0x658);
      }
    } while (uVar3 < uVar6);
  }
  lVar9 = *(long *)(*(long *)(lVar8 + 0x18) + 0x80);
  if ((lVar9 != 0) && (pcVar5 = *(code **)(lVar9 + 0x70), pcVar5 != (code *)0x0)) {
    (*pcVar5)(param_1,lVar8);
  }
  FUN_ffffff8008681908(lVar7 + 0x18);
  return 0;
}

