// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008073688
// address: 0xffffff8008073688
// body: available
// range: 0xffffff8008073688-0xffffff8008073813 inclusive
// range: 0xffffff8008073818-0xffffff8008073857 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008073688(long *param_1,int param_2,undefined8 param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  
  FUN_ffffff8008014090();
  if (param_2 == 2) {
    lVar8 = 0;
LAB_ffffff8008073700:
    plVar12 = param_1 + 1;
    plVar7 = (long *)*plVar12;
    if (plVar7 == plVar12) {
      lVar11 = 0;
    }
    else {
      lVar11 = 0;
      iVar3 = (int)plVar7[3];
      plVar6 = (long *)*plVar7;
      while (iVar3 != 0) {
        lVar10 = plVar7[2];
        lVar11 = lVar11 + 1;
        piVar1 = (int *)(lVar10 + 0x28);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        lVar2 = *plVar7;
        plVar9 = (long *)plVar7[1];
        *(long **)(lVar2 + 8) = plVar9;
        *plVar9 = lVar2;
        *plVar7 = (long)&DAT_dead000000000100;
        plVar7[1] = (long)&DAT_dead000000000200;
        plVar7[2] = 0;
        FUN_ffffff800804d9a8(param_3,lVar10);
        piVar1 = (int *)(lVar10 + 0x28);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar3 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 == 0) {
          FUN_ffffff800801d080(lVar10);
          plVar9 = (long *)*plVar6;
        }
        else {
          plVar9 = (long *)*plVar6;
        }
        if (plVar6 == plVar12) break;
        iVar3 = (int)plVar6[3];
        plVar7 = plVar6;
        plVar6 = plVar9;
      }
    }
    lVar11 = lVar11 - lVar8;
    if (plVar12 == (long *)param_1[1]) {
      lVar11 = lVar11 + 0x100000000;
    }
    if (lVar11 != 0) {
      Hint_Prefetch(param_1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar5) {
          *param_1 = *param_1 + lVar11;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
  else {
    do {
      Hint_Prefetch(param_1,2,0,1);
      do {
        lVar8 = *param_1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar5) {
          *param_1 = lVar8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (-0x100000001 < lVar8) {
        lVar8 = 1;
        if (param_1[4] != 1) {
          lVar8 = 1;
          param_1[4] = 1;
        }
        goto LAB_ffffff8008073700;
      }
      Hint_Prefetch(param_1,2,0,1);
      do {
        lVar8 = *param_1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar5) {
          *param_1 = lVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
    } while (-0x100000001 < lVar8 + -1);
  }
  return;
}

