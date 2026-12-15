// 功能：功能未能确认；函数体调用了 FUN_ffffff8008103bf0、FUN_ffffff8008683fb8。
// rea decompile_all
// name: FUN_ffffff8008103c78
// address: 0xffffff8008103c78
// body: available
// range: 0xffffff8008103c78-0xffffff8008103dd3 inclusive
// range: 0xffffff8008103dd8-0xffffff8008103deb inclusive
// range: 0xffffff8008103df0-0xffffff8008103df7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008103c78(undefined8 param_1,ulong param_2)

{
  short sVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff8008103bf0(param_1);
  if (lVar3 == 0) {
    return 0;
  }
  sVar1 = *(short *)(*(long *)(lVar3 + 0x610) + 0x392);
  if ((sVar1 == -1000) ||
     (((uint)*(undefined8 *)(*(long *)(lVar3 + 0x358) + 0x2e0) >> 0x15 & 1) != 0)) {
LAB_ffffff8008103cc4:
    FUN_ffffff8008683fb8(lVar3 + 0x680);
    return 0;
  }
  FUN_ffffff8008086b80();
  if (*(long *)(lVar3 + 0x4d0) != 0) {
    if (*(long *)(*(long *)(lVar3 + 0x410) + 0x358) == *(long *)(lVar3 + 0x358)) {
      FUN_ffffff8008086d88();
      goto LAB_ffffff8008103cc4;
    }
  }
  FUN_ffffff8008086d88();
  lVar7 = *(long *)(lVar3 + 0x358);
  lVar8 = *(long *)(lVar7 + 0x2a0);
  lVar6 = *(long *)(lVar7 + 0x2a8);
  lVar4 = *(long *)(lVar7 + 0x2b8);
  if (lVar8 < 0) {
    lVar8 = 0;
  }
  lVar5 = *(long *)(lVar7 + 0x2b0);
  if (lVar6 < 0) {
    lVar6 = 0;
  }
  if (lVar4 < 0) {
    lVar4 = 0;
  }
  if (lVar5 < 0) {
    lVar5 = 0;
  }
  lVar8 = lVar8 + lVar6 + *(long *)(lVar7 + 0x50) + *(long *)(lVar7 + 0x58) + lVar4 + lVar5;
  FUN_ffffff8008683fb8(lVar3 + 0x680);
  cVar2 = FUN_ffffff800802b9a8(lVar3,0x15);
  if (cVar2 != '\0') {
    lVar8 = lVar8 - (lVar8 * 3) / 100;
  }
  lVar8 = lVar8 + (param_2 / 1000) * (long)sVar1;
  if (lVar8 < 1) {
    lVar8 = 1;
  }
  return lVar8;
}

