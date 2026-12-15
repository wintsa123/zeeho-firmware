// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008154c50
// address: 0xffffff8008154c50
// body: available
// range: 0xffffff8008154c50-0xffffff8008154cb3 inclusive
// range: 0xffffff8008154cb8-0xffffff8008154d0b inclusive
// range: 0xffffff8008154d10-0xffffff8008154d9b inclusive
// range: 0xffffff8008154da0-0xffffff8008154e07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_ffffff8008154c50(ulong *param_1,undefined4 param_2)

{
  ulong *puVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int *piVar9;
  
  FUN_ffffff8008014090();
  iVar5 = *(int *)((long)param_1 + 0x1c);
  if (iVar5 != 0) {
    piVar9 = (int *)((long)param_1 + 0x1c);
    Hint_Prefetch(piVar9,2,0,1);
    do {
      iVar8 = *piVar9;
      if (*piVar9 != iVar5) goto LAB_ffffff8008154ca8;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar5 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    iVar8 = iVar5;
LAB_ffffff8008154ca8:
    if (iVar8 != iVar5) {
      do {
        if (iVar8 == 0) {
          return '\0';
        }
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar5 = *piVar9;
          if (*piVar9 != iVar8) goto LAB_ffffff8008154cdc;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar8 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar5 = iVar8;
LAB_ffffff8008154cdc:
        bVar3 = iVar8 != iVar5;
        iVar8 = iVar5;
      } while (bVar3);
    }
    if ((param_1[1] & 3) == 2) {
      puVar1 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar1 = (ulong *)(param_1[4] - 1);
      }
      iVar5 = FUN_ffffff800826f530(0,puVar1);
      if (iVar5 == 0) {
        iVar5 = FUN_ffffff800812a3f0(param_1);
        if ((iVar5 != 0) && (((uint)*param_1 >> 0x13 & 1) == 0)) {
          lVar6 = FUN_ffffff800811eab0(param_1);
          cVar4 = (**(code **)(*(long *)(lVar6 + 0x68) + 0x68))(param_1,param_2);
          if (cVar4 != '\0') {
            if ((((uint)*param_1 >> 0x13 & 1) != 0) && (DAT_ffffff8008a8b608 == '\0')) {
              DAT_ffffff8008a8b608 = 1;
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008154e08);
              (*pcVar2)();
            }
            *param_1 = *param_1 | 0x80000;
            FUN_ffffff80080fe170(param_1);
            return cVar4;
          }
        }
        FUN_ffffff80080fe170(param_1);
      }
    }
    uVar7 = param_1[4];
    if ((uVar7 & 1) != 0) {
      param_1 = (ulong *)(uVar7 - 1);
      piVar9 = (int *)(uVar7 + 0x1b);
    }
    Hint_Prefetch(piVar9,2,0,1);
    do {
      iVar5 = *piVar9;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 + -1 == 0) {
      FUN_ffffff8008110880(param_1);
      return '\0';
    }
  }
  return '\0';
}

