// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084cbef0
// address: 0xffffff80084cbef0
// body: available
// range: 0xffffff80084cbef0-0xffffff80084cbf5b inclusive
// range: 0xffffff80084cbf60-0xffffff80084cbf8b inclusive
// range: 0xffffff80084cbf90-0xffffff80084cbf93 inclusive
// range: 0xffffff80084cbf98-0xffffff80084cbfc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084cbef0(long param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 200);
  if (*(uint *)(param_1 + 0x78) < param_2) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cbf8c);
    (*pcVar4)();
  }
  uVar3 = *(uint *)(param_1 + 0x78) - param_2;
  *(uint *)(param_1 + 0x78) = uVar3;
  if (uVar3 < *(uint *)(param_1 + 0x7c)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cbf94);
    (*pcVar4)();
  }
  lVar6 = lVar7 + (ulong)param_2;
  *(long *)(param_1 + 200) = lVar6;
  bVar1 = *(byte *)(param_1 + 0x89) & 3;
  if (bVar1 == 2) {
    iVar2 = *(int *)(param_1 + 0x8c);
    uVar5 = FUN_ffffff8008298de8(lVar7,param_2,0);
    uVar3 = iVar2 + ~uVar5;
    lVar6 = *(long *)(param_1 + 200);
    if (uVar3 < ~uVar5) {
      uVar3 = uVar3 + 1;
    }
    *(uint *)(param_1 + 0x8c) = uVar3;
  }
  else if ((bVar1 == 3) &&
          ((int)(((uint)*(ushort *)(param_1 + 0x8c) - (int)lVar6) +
                (int)*(undefined8 *)(param_1 + 0xc0)) < 0)) {
    *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    return lVar6;
  }
  return lVar6;
}

