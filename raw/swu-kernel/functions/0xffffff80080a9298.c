// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080a9298
// address: 0xffffff80080a9298
// body: available
// range: 0xffffff80080a9298-0xffffff80080a9333 inclusive
// range: 0xffffff80080a9338-0xffffff80080a9353 inclusive
// range: 0xffffff80080a9358-0xffffff80080a935b inclusive
// range: 0xffffff80080a9360-0xffffff80080a9363 inclusive
// range: 0xffffff80080a9368-0xffffff80080a93cb inclusive
// range: 0xffffff80080a93f8-0xffffff80080a93fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080a9298(char param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  FUN_ffffff8008014090();
  uVar9 = daif;
  if (((uint)uVar9 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a93fc);
    (*pcVar8)();
  }
  lVar6 = tpidr_el1;
  puVar10 = (undefined8 *)(&DAT_ffffff8008984680 + lVar6);
  Hint_Prefetch(puVar10,2,0,1);
  do {
    uVar9 = *puVar10;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(puVar10,0x10);
    if (bVar5) {
      *puVar10 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  puVar10 = (undefined8 *)FUN_ffffff8008285a58(uVar9);
  if (param_1 != '\0') {
    lVar7 = tpidr_el1;
    uVar3 = *(uint *)(&DAT_ffffff8008978018 + lVar7);
    uVar1 = uVar3 + 0x3f;
    if (-1 < (int)uVar3) {
      uVar1 = uVar3;
    }
    if (((((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar1 >> 6] >> ((ulong)uVar3 & 0x3f) & 1) == 0) &&
        (DAT_ffffff8008aacc30 == '\0')) && (*(long *)(&DAT_ffffff8008984680 + lVar6) != 0)) {
      DAT_ffffff8008aacc30 = 1;
      FUN_ffffff80080fcfec(s_IPI_on_offline_CPU__d_ffffff800878d300);
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a93cc);
      (*pcVar8)();
    }
  }
  while( true ) {
    while( true ) {
      if (puVar10 == (undefined8 *)0x0) {
        FUN_ffffff80080e92f0();
        return;
      }
      puVar2 = (undefined8 *)*puVar10;
      if ((*(uint *)(puVar10 + 3) >> 1 & 1) == 0) break;
      (*(code *)puVar10[1])(puVar10[2]);
      if ((*(uint *)(puVar10 + 3) & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a9364);
        (*pcVar8)();
      }
      *(undefined4 *)(puVar10 + 3) = 0;
      puVar10 = puVar2;
    }
    if ((*(uint *)(puVar10 + 3) & 1) == 0) break;
    *(undefined4 *)(puVar10 + 3) = 0;
    (*(code *)puVar10[1])();
    puVar10 = puVar2;
  }
                    /* WARNING: Does not return */
  pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a935c);
  (*pcVar8)();
}

