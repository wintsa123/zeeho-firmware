// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008045c20
// address: 0xffffff8008045c20
// body: available
// range: 0xffffff8008045c20-0xffffff8008045d63 inclusive
// range: 0xffffff8008045d68-0xffffff8008045d73 inclusive
// range: 0xffffff8008045d78-0xffffff8008045dfb inclusive
// range: 0xffffff8008045e00-0xffffff8008045e03 inclusive
// range: 0xffffff8008045e08-0xffffff8008045e2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008045c20(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  code *pcVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int *piVar10;
  
  lVar5 = sp_el0;
  FUN_ffffff8008014090();
  piVar10 = *(int **)(lVar5 + 0x5b8);
  if (piVar10 != *(int **)(lVar5 + 0x5c0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008045e04);
    (*pcVar6)();
  }
  if (*param_1 < 1) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008045e0c);
    (*pcVar6)();
  }
  Hint_Prefetch(param_1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar4) {
      *param_1 = *param_1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if ((((param_1[5] == piVar10[5]) && (param_1[6] == piVar10[6])) && (param_1[7] == piVar10[7])) &&
     (param_1[8] == piVar10[8])) {
    puVar9 = *(undefined **)(piVar10 + 0x16);
    puVar7 = *(undefined **)(param_1 + 0x16);
    if (puVar7 == puVar9) {
      if ((((uint)*(undefined8 *)(param_1 + 0xc) &
           ((uint)*(undefined8 *)(piVar10 + 0xc) ^ 0xffffffff)) == 0) &&
         (((uint)((ulong)*(undefined8 *)(param_1 + 0xc) >> 0x20) &
          ((uint)((ulong)*(undefined8 *)(piVar10 + 0xc) >> 0x20) ^ 0xffffffff)) == 0))
      goto LAB_ffffff8008045c9c;
    }
    else if (puVar7 != &DAT_ffffff80089cd650) {
      do {
        puVar8 = *(undefined **)(puVar7 + 200);
        if (puVar9 == puVar8) {
          if (param_1[5] == *(int *)(puVar7 + 0xd4)) goto LAB_ffffff8008045c9c;
          puVar8 = puVar9;
        }
        puVar7 = puVar8;
      } while (puVar8 != &DAT_ffffff80089cd650);
    }
  }
  if (*(long *)(lVar5 + 0x358) != 0) {
    FUN_ffffff8008164368(*(long *)(lVar5 + 0x358),_DAT_ffffff8008ab5a2c);
  }
  *(undefined4 *)(lVar5 + 0x3b0) = 0;
  DataMemoryBarrier(2,2);
LAB_ffffff8008045c9c:
  if (*(long *)(param_1 + 0x14) != *(long *)(piVar10 + 0x14)) {
    piVar1 = (int *)(*(long *)(param_1 + 0x14) + 4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  *(int **)(lVar5 + 0x5b8) = param_1;
  *(int **)(lVar5 + 0x5c0) = param_1;
  if (*(long *)(param_1 + 0x14) != *(long *)(piVar10 + 0x14)) {
    piVar1 = (int *)(*(long *)(piVar10 + 0x14) + 4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  Hint_Prefetch(piVar10,2,0,1);
  do {
    iVar2 = *piVar10;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
    if (bVar4) {
      *piVar10 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar2 + -1 == 0) {
    FUN_ffffff8008045a48(piVar10);
  }
  Hint_Prefetch(piVar10,2,0,1);
  do {
    iVar2 = *piVar10;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
    if (bVar4) {
      *piVar10 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar2 + -1 == 0) {
    FUN_ffffff8008045a48(piVar10);
    return 0;
  }
  return 0;
}

