// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800861db30
// address: 0xffffff800861db30
// body: available
// range: 0xffffff800861db30-0xffffff800861dc3b inclusive
// range: 0xffffff800861dc40-0xffffff800861dc5b inclusive
// range: 0xffffff800861dc60-0xffffff800861dc8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff800861db30(long *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = param_1[0x23];
  plVar4 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x2088020,0x218);
  if (plVar4 == (long *)0x0) {
    plVar4 = (long *)0x0;
  }
  else {
    uVar5 = FUN_ffffff8008233fe0(&DAT_ffffff8008783600,1,0x8f);
    plVar4[0x41] = uVar5;
    if (uVar5 < 0xfffffffffffff001) {
      uVar5 = FUN_ffffff800823b6d0(s_cmac_aes__ffffff80087ea2c0,0,0);
      plVar4[0x42] = uVar5;
      if (uVar5 < 0xfffffffffffff001) {
        *plVar4 = (long)param_1;
        *(long **)(lVar6 + 0x308) = plVar4;
        FUN_ffffff800826f480(5,plVar4 + 0xd);
        plVar4[1] = 0xfffffffe0;
        plVar4[2] = (long)(plVar4 + 2);
        plVar4[3] = (long)(plVar4 + 2);
        plVar4[4] = (long)FUN_ffffff800861daf8;
        FUN_ffffff80080921b8(plVar4 + 5,0x200000,0,0);
        plVar4[8] = (long)FUN_ffffff800803c040;
        plVar4[9] = (long)(plVar4 + 1);
        lVar6 = *param_1;
        piVar1 = (int *)(lVar6 + 0x10);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        FUN_ffffff800803d568(lVar6 + 0xe8);
      }
      else {
        FUN_ffffff8008621d20(s_Unable_to_create_CMAC_crypto_con_ffffff80087ed008);
        FUN_ffffff8008234270(plVar4[0x41]);
        FUN_ffffff80081276e8(plVar4);
        plVar4 = (long *)0x0;
      }
    }
    else {
      FUN_ffffff8008621d20(s_Unable_to_create_AES_crypto_cont_ffffff80087ecfe0);
      FUN_ffffff80081276e8(plVar4);
      plVar4 = (long *)0x0;
    }
  }
  return plVar4;
}

