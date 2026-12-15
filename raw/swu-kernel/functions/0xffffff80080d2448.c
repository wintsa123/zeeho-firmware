// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080d2448
// address: 0xffffff80080d2448
// body: available
// range: 0xffffff80080d2448-0xffffff80080d25bf inclusive
// range: 0xffffff80080d25c8-0xffffff80080d25e3 inclusive
// range: 0xffffff80080d25e8-0xffffff80080d25f3 inclusive
// range: 0xffffff80080d25f8-0xffffff80080d260f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080d2448(void)

{
  int iVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  
  iVar4 = _DAT_ffffff8008aae530;
  if ((DAT_ffffff80089d9528 == 1) && (DAT_ffffff8008a8b58b == '\0')) {
    DAT_ffffff8008a8b58b = 1;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d2610);
    (*pcVar3)();
  }
  _DAT_ffffff8008aae530 = _DAT_ffffff8008aae530 + 1;
  if (iVar4 != 0) {
    return;
  }
  iVar4 = -1;
  _DAT_ffffff8008aae530 = 1;
  while( true ) {
    iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089be1b0,4,(long)(iVar4 + 1));
    if (DAT_ffffff80089bda00 <= iVar4) {
      return;
    }
    uVar5 = FUN_ffffff8008108e18(0x24010c0,0,&DAT_ffffff8008a86a00,0);
    if (uVar5 == 0) break;
    puVar6 = (undefined4 *)((uVar5 & 0xffffffff) << 6 | 0xffffffc000000000);
    puVar2 = (undefined8 *)sp_el0;
    *puVar6 = 0;
    *(undefined4 **)(&DAT_ffffff800897f710 + (&DAT_ffffff80089be8c8)[iVar4]) = puVar6;
    *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
    lVar7 = tpidr_el1;
    if (iVar4 == *(int *)(&DAT_ffffff8008978018 + lVar7)) {
      *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
      lVar7 = tpidr_el1;
      lVar7 = *(long *)(&DAT_ffffff800897f710 + lVar7);
      iVar1 = *(int *)(puVar2 + 2);
      *(int *)(puVar2 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
        FUN_ffffff8008680010();
      }
      if ((lVar7 != *(long *)(&DAT_ffffff800897f710 + (&DAT_ffffff80089be8c8)[iVar4])) &&
         (DAT_ffffff8008a8b58c == '\0')) {
        DAT_ffffff8008a8b58c = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d25c0);
        (*pcVar3)();
      }
    }
    puVar2 = (undefined8 *)sp_el0;
    iVar1 = *(int *)(puVar2 + 2);
    *(int *)(puVar2 + 2) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  FUN_ffffff80080d22a8();
  return;
}

