// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008075a68
// address: 0xffffff8008075a68
// body: available
// range: 0xffffff8008075a68-0xffffff8008075b53 inclusive
// range: 0xffffff8008075b58-0xffffff8008075b9f inclusive
// range: 0xffffff8008075cf8-0xffffff8008075cfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008075a68(void)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  code *pcVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined *puVar8;
  
  plVar3 = (long *)sp_el0;
  FUN_ffffff8008014090();
  if (DAT_ffffff8008aaaf29 != '\0') {
    Hint_Prefetch(0xffffff8008aaaf38,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008aaaf38,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        _DAT_ffffff8008aaaf38 = _DAT_ffffff8008aaaf38 + -1;
      }
    } while (cVar1 != '\0');
  }
  DAT_ffffff8008aaaf29 = 0;
  puVar8 = &DAT_ffffff80089c4f80;
  DAT_ffffff8008aaaf28 = 0;
  FUN_ffffff8008104410();
  FUN_ffffff80080fcfec(&DAT_ffffff800878a3b0);
  FUN_ffffff8008038d28(1);
  FUN_ffffff800803f378();
  FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
  do {
    do {
      lVar7 = *(long *)(puVar8 + 0x308);
      puVar8 = (undefined *)(lVar7 + -0x308);
      if (puVar8 == &DAT_ffffff80089c4f80) {
        FUN_ffffff8008684100(&DAT_ffffff80089b5100);
        if (-1 < (int)*(uint *)((long)plVar3 + 0x2c)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008075cfc);
          (*pcVar4)();
        }
        *(uint *)((long)plVar3 + 0x2c) = *(uint *)((long)plVar3 + 0x2c) & 0x7fffffff;
        FUN_ffffff8008038d28(0);
        FUN_ffffff800867fc20();
        FUN_ffffff80080fcfec(&LAB_ffffff800878a3c8);
        return;
      }
      plVar5 = (long *)(*(long *)(lVar7 + 0x308) + 0x10);
      plVar6 = (long *)*plVar5;
    } while (plVar5 == plVar6);
    do {
      if ((plVar6 + -0x98 != plVar3) && (*(int *)((long)plVar6 + -0x494) < 0)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008075b54);
        (*pcVar4)();
      }
      FUN_ffffff800808dfd0(plVar6 + -0x98);
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)(*(long *)(lVar7 + 0x308) + 0x10));
  } while( true );
}

