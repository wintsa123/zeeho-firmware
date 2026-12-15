// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80083a9db0
// address: 0xffffff80083a9db0
// body: available
// range: 0xffffff80083a9db0-0xffffff80083a9ef3 inclusive
// range: 0xffffff80083a9ef8-0xffffff80083a9f1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083a9db0(long param_1,int *param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 *puVar7;
  code *pcVar8;
  int *piVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  piVar1 = *(int **)(param_1 + 0x38);
  lVar2 = *(long *)(param_1 + 0x40);
  if (lVar2 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(uint *)(lVar2 + 0x10);
  }
  if (param_2 != (int *)0x0) {
    Hint_Prefetch(param_2,2,0,1);
    do {
      iVar3 = *param_2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar5) {
        *param_2 = iVar3 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if ((iVar3 + 1 < 2) && (DAT_ffffff8008a8b694 == '\0')) {
      DAT_ffffff8008a8b694 = 1;
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80083a9f20);
      (*pcVar8)();
    }
  }
  lVar6 = sp_el0;
  *(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  DataMemoryBarrier(2,2);
  *(int **)(param_1 + 0x38) = param_2;
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x10) = 0;
  }
  DataMemoryBarrier(2,2);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  puVar7 = (undefined8 *)sp_el0;
  iVar3 = *(int *)(puVar7 + 2);
  *(int *)(puVar7 + 2) = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  while (uVar10 = uVar10 - 1, uVar10 != 0xffffffff) {
    piVar9 = *(int **)(lVar2 + (ulong)uVar10 * 8 + 0x18);
    if (piVar9 != (int *)0x0) {
      Hint_Prefetch(piVar9,2,0,1);
      do {
        iVar3 = *piVar9;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar5) {
          *piVar9 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar3 + -1 == 0) {
        FUN_ffffff80083a95d0();
      }
    }
  }
  if (piVar1 != (int *)0x0) {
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
      FUN_ffffff80083a95d0(piVar1);
      return;
    }
  }
  return;
}

