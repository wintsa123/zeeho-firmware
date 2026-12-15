// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800856d188
// address: 0xffffff800856d188
// body: available
// range: 0xffffff800856d188-0xffffff800856d1db inclusive
// range: 0xffffff800856d1e0-0xffffff800856d2ab inclusive
// range: 0xffffff800856d2b0-0xffffff800856d2db inclusive
// range: 0xffffff800856d2e0-0xffffff800856d2f3 inclusive
// range: 0xffffff800856d2f8-0xffffff800856d30f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800856d188(long *param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar8 = (long)param_1 + 0x2c;
  lVar5 = param_2[1];
  lVar9 = *(long *)(*param_1 + 0x498);
  FUN_ffffff8008683ea0(lVar8);
  plVar6 = (long *)param_1[6];
  if (plVar6 != (long *)0x0) {
    plVar7 = plVar6;
    if ((int)lVar5 == (int)plVar6[1]) {
      param_1[6] = plVar6[6];
LAB_ffffff800856d230:
      FUN_ffffff80086842b0(lVar8);
      FUN_ffffff8008683ea0(param_2 + 0xf);
      *param_2 = *plVar6;
      cVar3 = (char)param_1[10];
      if (cVar3 == '\0') {
        iVar2 = *(int *)((long)param_2 + 0xc);
        cVar3 = *(char *)(lVar9 + 0x648);
        *(char *)((long)param_2 + 0x81) = cVar3;
      }
      else {
        iVar2 = *(int *)((long)param_2 + 0xc);
        *(char *)((long)param_2 + 0x81) = cVar3;
      }
      if (iVar2 == 1) {
        param_2[3] = plVar6[3];
        plVar7 = (long *)plVar6[2];
        param_2[2] = (long)plVar7;
        if (plVar7 != (long *)0x0) {
          while( true ) {
            *(char *)((long)plVar7 + 0x22) = cVar3;
            plVar7 = (long *)*plVar7;
            if (plVar7 == (long *)0x0) break;
            cVar3 = *(char *)((long)param_2 + 0x81);
          }
        }
      }
      piVar1 = (int *)(*plVar6 + 8);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar2 + -1 == 0) {
        FUN_ffffff8008566a40();
      }
      FUN_ffffff8008151e68(plVar6);
      FUN_ffffff80086842b0(param_2 + 0xf);
      return;
    }
    while (plVar6 = (long *)plVar7[6], plVar6 != (long *)0x0) {
      if ((int)lVar5 == (int)plVar6[1]) {
        plVar7[6] = plVar6[6];
        goto LAB_ffffff800856d230;
      }
      plVar7 = plVar6;
    }
  }
  FUN_ffffff80086842b0(lVar8);
  FUN_ffffff8008683ea0(param_2 + 0xf);
  FUN_ffffff80086842b0(param_2 + 0xf);
  return;
}

