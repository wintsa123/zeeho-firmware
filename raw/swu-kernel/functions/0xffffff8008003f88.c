// 功能：功能未能确认；可见将 1 写入 DAT_ffffff8008a9f088 的操作。
// rea decompile_all
// name: FUN_ffffff8008003f88
// address: 0xffffff8008003f88
// body: available
// range: 0xffffff8008003f88-0xffffff800800424f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80080040a0) */
/* WARNING: Removing unreachable block (ram,0xffffff80080040d8) */
/* WARNING: Removing unreachable block (ram,0xffffff80080040b8) */
/* WARNING: Removing unreachable block (ram,0xffffff80080040e8) */
/* WARNING: Removing unreachable block (ram,0xffffff800800410c) */
/* WARNING: Removing unreachable block (ram,0xffffff80080040d4) */
/* WARNING: Removing unreachable block (ram,0xffffff800800413c) */
/* WARNING: Removing unreachable block (ram,0xffffff8008004154) */
/* WARNING: Removing unreachable block (ram,0xffffff8008004160) */
/* WARNING: Removing unreachable block (ram,0xffffff8008004170) */
/* WARNING: Removing unreachable block (ram,0xffffff8008004110) */
/* WARNING: Removing unreachable block (ram,0xffffff8008004124) */
/* WARNING: Removing unreachable block (ram,0xffffff800800412c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008003f88(void)

{
  int iVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  uVar4 = _DAT_ffffff8008a9f090;
  uVar2 = _DAT_ffffff8008a9f080;
  lVar5 = tpidr_el1;
  iVar1 = *(int *)(&DAT_ffffff8008978018 + lVar5);
  uVar6 = *(ulong *)(&DAT_ffffff8008978080 + (&DAT_ffffff80089be8c8)[iVar1]);
  if (uVar6 == 0) {
    if (_DAT_ffffff8008a9f080 == 0) {
      if ((DAT_ffffff8008a9f088 == '\0') && (_DAT_ffffff8008a9f090 != 0)) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008782080);
        lVar5 = (&DAT_ffffff80089be8c8)[iVar1];
      }
      else {
        uVar4 = FUN_ffffff8008003f50();
        if (uVar4 == 0) {
          if (DAT_ffffff8008a9f088 == '\0') {
            FUN_ffffff80080fcfec(&DAT_ffffff80087820d0);
          }
          do {
          } while( true );
        }
        lVar5 = (&DAT_ffffff80089be8c8)[iVar1];
      }
    }
    else {
      uVar4 = _DAT_ffffff8008a9f080;
      if (DAT_ffffff8008a9f088 != '\0') goto LAB_ffffff8008003ff0;
      FUN_ffffff80080fcfec(&DAT_ffffff8008782048);
      lVar5 = (&DAT_ffffff80089be8c8)[iVar1];
      uVar4 = uVar2;
    }
  }
  else {
    uVar4 = uVar6;
    if (DAT_ffffff8008a9f088 != '\0') {
LAB_ffffff8008003ff0:
      *(ulong *)(&DAT_ffffff8008978080 + (&DAT_ffffff80089be8c8)[iVar1]) = uVar4;
      goto LAB_ffffff8008003ffc;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff8008782008);
    lVar5 = (&DAT_ffffff80089be8c8)[iVar1];
  }
  cVar3 = DAT_ffffff8008a9f088;
  *(ulong *)(&DAT_ffffff8008978080 + lVar5) = uVar4;
  if (cVar3 == '\0') {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087820f0,uVar4 / 2000,uVar4 / 0x14 + (uVar4 / 2000) * -100,uVar4);
  }
LAB_ffffff8008003ffc:
  DAT_ffffff8008a9f088 = 1;
  DAT_ffffff80089c4d30 = uVar4;
  FUN_ffffff8008003f70();
  return;
}

