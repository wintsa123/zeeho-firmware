// 功能：功能未能确认；可见返回表达式 lVar6 + uVar4。
// rea decompile_all
// name: FUN_ffffff80082b5668
// address: 0xffffff80082b5668
// body: available
// range: 0xffffff80082b5668-0xffffff80082b56fb inclusive
// range: 0xffffff80082b5700-0xffffff80082b573b inclusive
// range: 0xffffff80082b5740-0xffffff80082b5753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80082b5668(long param_1,long *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)((long)param_2 + 0x1c);
  lVar6 = *param_2;
  if ((uVar2 >> 2 & 1) == 0) {
    uVar5 = (int)param_2[2] - 1;
    uVar1 = uVar5 + *(int *)((long)param_2 + 0xc) & (uVar5 ^ 0xffffffff);
    uVar5 = uVar1 + param_3;
    if (*(uint *)(param_2 + 1) < uVar5) {
      pcVar3 = *(code **)(*(long *)(param_1 + 0x2b0) + 0x78);
      uVar5 = param_3;
      if ((pcVar3 == (code *)0x0) || ((uVar2 >> 8 & 1) == 0)) {
        uVar4 = 0;
      }
      else {
        (*pcVar3)(param_1);
        uVar4 = 0;
      }
    }
    else {
      uVar4 = (ulong)uVar1;
    }
    *(uint *)((long)param_2 + 0xc) = uVar5;
    return lVar6 + uVar4;
  }
  pcVar3 = *(code **)(*(long *)(param_1 + 0x2b0) + 0x78);
  if ((pcVar3 == (code *)0x0) || ((uVar2 >> 8 & 1) == 0)) {
    return lVar6;
  }
  (*pcVar3)(param_1);
  return lVar6;
}

