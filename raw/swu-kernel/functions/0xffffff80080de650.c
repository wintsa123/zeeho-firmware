// 功能：功能未能确认；可见返回表达式 uVar2 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff80080de650
// address: 0xffffff80080de650
// body: available
// range: 0xffffff80080de650-0xffffff80080de68f inclusive
// range: 0xffffff80080de6f0-0xffffff80080de73b inclusive
// range: 0xffffff80080de740-0xffffff80080de747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xffffff80080de738 to 0xffffff80080de690 FUN_ffffff80080de690 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080de650(long param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x220);
  iVar1 = FUN_ffffff80080d0488(lVar4);
  if (iVar1 < 0) {
    uVar2 = 0xffffffed;
  }
  else {
    if (((*(ulong *)(param_2 + 0x40) ^ 0xffffffffffffffff) & 0x200000200) == 0) {
      FUN_ffffff8008681820(&DAT_ffffff80089d9528);
      for (plVar3 = *(long **)(lVar4 + 0xd0); plVar3 != (long *)(lVar4 + 0xd0);
          plVar3 = (long *)*plVar3) {
        FUN_ffffff80080dd618(plVar3,0,0);
      }
      FUN_ffffff8008681908(&DAT_ffffff80089d9528);
      uVar2 = FUN_ffffff80080de690();
      return uVar2;
    }
    uVar2 = FUN_ffffff8008183d70(param_2,&PTR_LAB_ffffff80086a4690);
    if ((int)uVar2 < 0) {
      FUN_ffffff80080d0750(lVar4);
      return uVar2 & 0xffffffff;
    }
    *(undefined8 *)(*(long *)(param_2 + 200) + 0x80) = *(undefined8 *)(param_1 + 0x220);
  }
  return uVar2;
}

