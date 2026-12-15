// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80086834d0
// address: 0xffffff80086834d0
// body: available
// range: 0xffffff80086834d0-0xffffff800868352b inclusive
// range: 0xffffff8008683530-0xffffff8008683623 inclusive
// range: 0xffffff8008683628-0xffffff8008683633 inclusive
// range: 0xffffff8008683638-0xffffff80086836ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80086834d0(long *param_1,long param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *local_18;
  long *plStack_10;
  long local_8;
  
  FUN_ffffff8008014090();
  Hint_Prefetch(param_1,2,0,1);
  do {
    lVar8 = *param_1 + 1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar5) {
      *param_1 = lVar8;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (0 < lVar8) {
    return true;
  }
  plVar1 = param_1 + 1;
  lVar6 = sp_el0;
  FUN_ffffff8008683ba8(plVar1);
LAB_ffffff8008683550:
  Hint_Prefetch(param_1,2,0,1);
  do {
    lVar7 = *param_1;
    if (*param_1 != lVar8) goto LAB_ffffff8008683574;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar5) {
      *param_1 = lVar8 + -0x100000001;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  lVar7 = lVar8;
LAB_ffffff8008683574:
  if (lVar8 != lVar7) {
    lVar8 = lVar7;
    if (0 < lVar7) goto LAB_ffffff8008683628;
    goto LAB_ffffff8008683550;
  }
  plStack_10 = (long *)param_1[3];
  local_18 = param_1 + 2;
  param_1[3] = (long)&local_18;
  piVar2 = (int *)(lVar6 + 0x28);
  *plStack_10 = (long)&local_18;
  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = *piVar2 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  local_8 = lVar6;
  if ((int)(lVar8 + -0x100000001) == 0) {
    if (param_1 + 4 == (long *)param_1[4]) {
      if (local_18 != (long *)param_1[2]) {
        FUN_ffffff800833c328(param_1);
      }
    }
    else {
      FUN_ffffff8008050330(*(undefined8 *)(param_1[4] + 0x10));
    }
  }
  FUN_ffffff8008684060(plVar1);
  *(undefined8 *)(lVar6 + 0x18) = 2;
  DataMemoryBarrier(2,3);
  do {
    if (local_8 == 0) {
      *(undefined8 *)(lVar6 + 0x18) = 0;
      if (param_2 != 0) goto LAB_ffffff8008683608;
LAB_ffffff800868363c:
      FUN_ffffff8008683ba8(plVar1);
      if (local_8 != 0) {
        Hint_Prefetch(param_1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar5) {
            *param_1 = *param_1 + 0x100000000;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        local_18[1] = (long)plStack_10;
        *plStack_10 = (long)local_18;
        local_18 = (long *)&DAT_dead000000000100;
        plStack_10 = (long *)&DAT_dead000000000200;
        FUN_ffffff8008684060(plVar1);
        piVar2 = (int *)(local_8 + 0x28);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 == 0) {
          FUN_ffffff800801d080();
          return false;
        }
        return false;
      }
LAB_ffffff8008683628:
      FUN_ffffff8008684060(plVar1);
LAB_ffffff8008683608:
      return param_1 != (long *)0x0;
    }
    if (param_2 == 0) {
      *(undefined8 *)(lVar6 + 0x18) = 0;
      goto LAB_ffffff800868363c;
    }
    param_2 = FUN_ffffff8008682bc0(param_2);
    *(undefined8 *)(lVar6 + 0x18) = 2;
    DataMemoryBarrier(2,3);
  } while( true );
}

