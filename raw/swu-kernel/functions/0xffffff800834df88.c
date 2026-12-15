// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800834df88
// address: 0xffffff800834df88
// body: available
// range: 0xffffff800834df88-0xffffff800834dfeb inclusive
// range: 0xffffff800834dff0-0xffffff800834e03b inclusive
// range: 0xffffff800834e040-0xffffff800834e0a3 inclusive
// range: 0xffffff800834e0a8-0xffffff800834e103 inclusive
// range: 0xffffff800834e108-0xffffff800834e11b inclusive
// range: 0xffffff800834e120-0xffffff800834e127 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800834df88(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x288);
  iVar2 = *(int *)(lVar6 + 0x180);
  if (iVar2 == 0) {
    return;
  }
  piVar1 = (int *)(lVar6 + 0x180);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar5 = *piVar1;
    if (*piVar1 != iVar2) goto LAB_ffffff800834dfe0;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  iVar5 = iVar2;
LAB_ffffff800834dfe0:
  if (iVar2 != iVar5) {
    do {
      if (iVar5 == 0) {
        return;
      }
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1;
        if (*piVar1 != iVar5) goto LAB_ffffff800834e014;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar5 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar2 = iVar5;
LAB_ffffff800834e014:
      bVar4 = iVar2 != iVar5;
      iVar5 = iVar2;
    } while (bVar4);
  }
  lVar6 = *(long *)(lVar6 + 0x1a0);
  if (lVar6 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x130) >> 0xc & 1) == 0) {
    if (-1 < *(int *)(param_1 + 0x138)) goto LAB_ffffff800834e058;
    uVar7 = 4;
LAB_ffffff800834e10c:
    if ((uVar7 & *(uint *)(lVar6 + 0xf4)) == 0) {
LAB_ffffff800834e0e8:
      FUN_ffffff800834cd30(lVar6,0,4);
    }
    else {
LAB_ffffff800834e0cc:
      (**(code **)(*(long *)(lVar6 + 0x108) + 0x28))(lVar6);
      uVar7 = uVar7 & (*(uint *)(lVar6 + 0xf4) ^ 0xffffffff);
      if ((uVar7 >> 2 & 1) != 0) goto LAB_ffffff800834e0e8;
    }
    if ((uVar7 & 0x10) == 0) goto LAB_ffffff800834e058;
  }
  else {
    if (*(int *)(param_1 + 0x138) < 0) {
      uVar7 = 0x14;
      goto LAB_ffffff800834e10c;
    }
    if ((*(uint *)(lVar6 + 0xf4) >> 4 & 1) != 0) {
      uVar7 = 0x10;
      goto LAB_ffffff800834e0cc;
    }
  }
  FUN_ffffff800834de28(param_1,*(undefined1 *)(param_1 + 0x14a));
LAB_ffffff800834e058:
  piVar1 = (int *)(*(long *)(lVar6 + 0xa8) + 0x180);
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
    FUN_ffffff800806db08(*(long *)(lVar6 + 0xa8) + 0x188,3,1,0);
    return;
  }
  return;
}

