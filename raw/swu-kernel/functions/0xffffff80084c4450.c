// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084c4450
// address: 0xffffff80084c4450
// body: available
// range: 0xffffff80084c4450-0xffffff80084c44fb inclusive
// range: 0xffffff80084c4500-0xffffff80084c4583 inclusive
// range: 0xffffff80084c4588-0xffffff80084c460b inclusive
// range: 0xffffff80084c46b0-0xffffff80084c46d3 inclusive
// range: 0xffffff80084c46e0-0xffffff80084c46f3 inclusive
// range: 0xffffff80084c46f8-0xffffff80084c471b inclusive
// range: 0xffffff80084c4720-0xffffff80084c4747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084c4450(long param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  iVar2 = param_2 + 0xfff >> 0xc;
  lVar10 = *(long *)(param_1 + 0x28);
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + iVar2 * 0x1000;
  plVar5 = *(long **)(lVar10 + 0xd0);
  Hint_Prefetch(plVar5,2,0,1);
  do {
    lVar1 = *plVar5 + (long)iVar2;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar5,0x10);
    if (bVar4) {
      *plVar5 = lVar1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  lVar6 = *(long *)(param_1 + 0x28);
  plVar5 = *(long **)(lVar6 + 0xe8);
  if (lVar1 <= *plVar5) {
    piVar7 = *(int **)(lVar6 + 0xe0);
    if (piVar7 == (int *)0x0) {
      return 1;
    }
    if (*piVar7 == 0) {
      return 1;
    }
    *piVar7 = 0;
    return 1;
  }
  if ((plVar5[1] < lVar1) && (*(code **)(lVar6 + 200) != (code *)0x0)) {
    (**(code **)(lVar6 + 200))(param_1);
    lVar6 = *(long *)(param_1 + 0x28);
    plVar5 = *(long **)(lVar6 + 0xe8);
  }
  if (lVar1 <= plVar5[2]) {
    if (param_3 == 1) {
      if (*(int *)(param_1 + 0xc0) < **(int **)(lVar10 + 0xf8)) {
        return 1;
      }
      piVar7 = *(int **)(lVar6 + 0xe0);
      if (piVar7 == (int *)0x0) goto LAB_ffffff80084c4544;
    }
    else {
      if (*(short *)(param_1 + 0x14a) == 1) {
        if (*(int *)(param_1 + 0x14c) < **(int **)(lVar10 + 0xf0)) {
          return 1;
        }
      }
      else if (*(int *)(param_1 + 0x120) < **(int **)(lVar10 + 0xf0)) {
        return 1;
      }
      piVar7 = *(int **)(lVar6 + 0xe0);
      if (piVar7 == (int *)0x0) goto joined_r0xffffff80084c4604;
    }
    if (*piVar7 == 0) {
      return 1;
    }
    lVar10 = *(long *)(*(long *)(lVar6 + 0xd8) + 8);
    if (lVar10 < 0) {
      lVar10 = 0;
    }
    lVar6 = *(long *)(param_1 + 0x28);
    if ((long)((*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0x14c) + *(int *)(param_1 + 0xd8) +
                0xfff >> 0xc) * (int)lVar10) < *(long *)(*(long *)(lVar6 + 0xe8) + 0x10)) {
      return 1;
    }
  }
joined_r0xffffff80084c4604:
  if ((param_3 == 0) && (*(short *)(param_1 + 0x14a) == 1)) {
    if ((*(byte *)(param_1 + 0x148) >> 4 & 1) == 0) {
      iVar8 = *(int *)(param_1 + 0x14c);
      uVar9 = *(uint *)(param_1 + 0x128);
      if (iVar8 >> 1 < (int)*(uint *)(param_1 + 0x128)) {
        uVar9 = iVar8 >> 1;
      }
      if (uVar9 < 0x1200) {
        uVar9 = 0x1200;
      }
      *(uint *)(param_1 + 0x128) = uVar9;
    }
    else {
      uVar9 = *(uint *)(param_1 + 0x128);
      iVar8 = *(int *)(param_1 + 0x14c);
    }
    if ((int)uVar9 <= param_2 + iVar8) {
      return 1;
    }
  }
LAB_ffffff80084c4544:
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + iVar2 * -0x1000;
  plVar5 = *(long **)(lVar6 + 0xd0);
  Hint_Prefetch(plVar5,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar5,0x10);
    if (bVar4) {
      *plVar5 = *plVar5 - (long)iVar2;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  return 0;
}

