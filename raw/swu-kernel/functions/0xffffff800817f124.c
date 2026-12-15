// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800817f124
// address: 0xffffff800817f124
// body: available
// range: 0xffffff800817f124-0xffffff800817f213 inclusive
// range: 0xffffff800817f218-0xffffff800817f277 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800817f124(long ****param_1)

{
  int *piVar1;
  long ***ppplVar2;
  long ***ppplVar3;
  char cVar4;
  bool bVar5;
  long ****pppplVar6;
  int iVar7;
  long ****pppplVar8;
  long ****local_10;
  long ****local_8;
  
  FUN_ffffff8008014090();
  if (param_1 != (long ****)*param_1) {
    local_10 = (long ****)&local_10;
    local_8 = (long ****)&local_10;
    FUN_ffffff8008681dc8(&DAT_ffffff80089e7690);
    FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
    DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
    DataMemoryBarrier(2,2);
    pppplVar8 = (long ****)*param_1;
    pppplVar6 = (long ****)**param_1;
    while (param_1 != pppplVar8) {
      piVar1 = (int *)((long)pppplVar8 + 0x8c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar7 != 0) && (iVar7 = FUN_ffffff800818f978(pppplVar8 + -0x14,1), iVar7 == 0)) {
        ppplVar2 = *pppplVar8;
        ppplVar3 = pppplVar8[1];
        ppplVar2[1] = (long **)ppplVar3;
        *ppplVar3 = (long **)ppplVar2;
        local_10[1] = (long ***)pppplVar8;
        *pppplVar8 = (long ***)local_10;
        pppplVar8[1] = (long ***)&local_10;
        local_10 = pppplVar8;
      }
      pppplVar8 = pppplVar6;
      pppplVar6 = (long ****)*pppplVar6;
    }
    while (&local_10 != (long *****)local_10) {
      pppplVar8 = local_10 + -0x14;
      FUN_ffffff800817e840(local_10[9]);
      FUN_ffffff800817ee38(pppplVar8,3);
    }
    DataMemoryBarrier(2,2);
    DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
    FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
    FUN_ffffff800817e958();
  }
  return;
}

