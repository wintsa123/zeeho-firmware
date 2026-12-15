// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084c51e8
// address: 0xffffff80084c51e8
// body: available
// range: 0xffffff80084c51e8-0xffffff80084c52ab inclusive
// range: 0xffffff80084c52b0-0xffffff80084c5373 inclusive
// range: 0xffffff80084c5378-0xffffff80084c53a3 inclusive
// range: 0xffffff80084c53a8-0xffffff80084c53ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084c51e8
               (long param_1,undefined8 param_2,undefined8 param_3,int param_4,int *param_5,
               undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ulong *puVar5;
  int iVar6;
  long lVar7;
  undefined8 local_28;
  ulong *local_20;
  code *pcStack_18;
  undefined8 ****local_10;
  undefined8 ****ppppuStack_8;
  
  lVar7 = 0;
  FUN_ffffff8008014090();
  if (param_4 == 0) {
    lVar7 = *(long *)(param_1 + 0x1e0);
  }
  iVar2 = *(int *)(param_1 + 0x1ac);
  piVar1 = (int *)(param_1 + 0x1ac);
  while( true ) {
    if (iVar2 != 0) {
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar6 = -iVar2;
      if (iVar2 != 0) goto LAB_ffffff80084c533c;
    }
    if ((*(byte *)(param_1 + 0x222) >> 1 & 1) != 0) {
      iVar6 = -0x20;
      goto LAB_ffffff80084c533c;
    }
    if (*(int *)(param_1 + 0x120) + -1 < *(int *)(param_1 + 0x128)) {
      lVar7 = FUN_ffffff80084cc9b8(param_2,param_3,param_6,param_5,*(undefined4 *)(param_1 + 0x150))
      ;
      if (lVar7 == 0) {
        return 0;
      }
      FUN_ffffff80084c4378(lVar7,param_1);
      return lVar7;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x60) >> 0x11 & 1) == 0) {
      FUN_ffffff800826f480(2,*(long *)(param_1 + 0x228) + 8);
    }
    else {
      FUN_ffffff800826f480(0,*(long *)(param_1 + 0xf8) + 0x20);
      FUN_ffffff800826f480(2,*(long *)(param_1 + 0x228) + 8);
    }
    if (lVar7 == 0) {
      iVar6 = -0xb;
      goto LAB_ffffff80084c533c;
    }
    local_20 = (ulong *)sp_el0;
    if ((*local_20 & 1) != 0) break;
    local_28 = 0;
    pcStack_18 = FUN_ffffff800806e278;
    local_10 = &local_10;
    ppppuStack_8 = &local_10;
    if (((uint)*(undefined8 *)(param_1 + 0x60) >> 0x11 & 1) != 0) {
      FUN_ffffff800826f450(0,*(long *)(param_1 + 0xf8) + 0x20);
    }
    puVar5 = (ulong *)sp_el0;
    while ((*puVar5 & 1) == 0) {
      FUN_ffffff800826f480(2,*(long *)(param_1 + 0x228) + 8);
      FUN_ffffff800806dc18(*(undefined8 *)(param_1 + 0xf8),&local_28,1);
      if ((((*(int *)(param_1 + 0x120) < *(int *)(param_1 + 0x128)) ||
           ((*(byte *)(param_1 + 0x222) >> 1 & 1) != 0)) || (*(int *)(param_1 + 0x1ac) != 0)) ||
         (lVar7 = FUN_ffffff8008682bc0(lVar7), lVar7 == 0)) break;
    }
    FUN_ffffff800806dd70(*(undefined8 *)(param_1 + 0xf8),&local_28);
    iVar2 = *(int *)(param_1 + 0x1ac);
  }
  iVar6 = -0x200;
  if (lVar7 != 0x7fffffffffffffff) {
    iVar6 = -4;
  }
LAB_ffffff80084c533c:
  *param_5 = iVar6;
  return 0;
}

