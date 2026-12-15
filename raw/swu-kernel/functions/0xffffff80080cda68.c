// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008184a18。
// rea decompile_all
// name: FUN_ffffff80080cda68
// address: 0xffffff80080cda68
// body: available
// range: 0xffffff80080cda68-0xffffff80080cdae3 inclusive
// range: 0xffffff80080cdae8-0xffffff80080cdbab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080cda68(long param_1)

{
  long *plVar1;
  uint uVar2;
  uint *puVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined **ppuVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  char *pcVar11;
  uint uVar12;
  
  lVar10 = *(long *)(param_1 + 0x80);
  FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
  uVar12 = 0;
  puVar3 = *(uint **)(*(long *)(lVar10 + 0x60) + 0x88);
  plVar9 = *(long **)(puVar3 + 2);
  uVar2 = *puVar3;
  pcVar6 = s_print_parent_ffffff800878ebc8;
  ppuVar7 = &PTR_DAT_ffffff80086a1530;
  pcVar11 = s_sym_offset_ffffff800878ebb8;
  while( true ) {
    pcVar5 = s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f;
    if ((1 << (ulong)(uVar12 & 0x1f) & *(uint *)(lVar10 + 0x68)) == 0) {
      pcVar5 = s_no_s_ffffff800878ebd8;
    }
    FUN_ffffff8008184a18(param_1,pcVar5,pcVar6);
    uVar12 = uVar12 + 1;
    if (pcVar11 == (char *)0x0) break;
    pcVar5 = *ppuVar7;
    pcVar6 = pcVar11;
    ppuVar7 = ppuVar7 + 1;
    pcVar11 = pcVar5;
  }
  uVar8 = 0;
  lVar10 = *plVar9;
  plVar1 = plVar9;
  while (lVar10 != 0) {
    pcVar6 = s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f;
    if ((uVar2 & *(uint *)(plVar1 + 1)) == 0) {
      pcVar6 = s_no_s_ffffff800878ebd8;
    }
    FUN_ffffff8008184a18(param_1,pcVar6,lVar10);
    uVar12 = (int)uVar8 + 1;
    uVar8 = (ulong)uVar12;
    uVar4 = -(ulong)(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4;
    plVar1 = (long *)((long)plVar9 + uVar4);
    lVar10 = *(long *)((long)plVar9 + uVar4);
  }
  FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
  return 0;
}

