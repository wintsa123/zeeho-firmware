// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080dd618
// address: 0xffffff80080dd618
// body: available
// range: 0xffffff80080dd618-0xffffff80080dd6a3 inclusive
// range: 0xffffff80080dd6a8-0xffffff80080dd6c3 inclusive
// range: 0xffffff80080dd6c8-0xffffff80080dd753 inclusive
// range: 0xffffff80080dd758-0xffffff80080dd7b3 inclusive
// range: 0xffffff80080dd7b8-0xffffff80080dd83b inclusive
// range: 0xffffff80080dd840-0xffffff80080dd8cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080dd618(long param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  lVar12 = *(long *)(param_1 + 0x10);
  uVar8 = *(ulong *)(param_1 + 0x48);
  if (param_2 == 0) {
    if (param_3 == 0) {
      uVar9 = ((uint)(uVar8 >> 4) ^ 1) & 1;
      uVar11 = uVar8;
    }
    else {
      piVar1 = (int *)(param_1 + 0x50);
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
      if (0 < iVar2 + -1) goto LAB_ffffff80080dd670;
      uVar9 = (uint)*(undefined8 *)(param_1 + 0x48) & 0x20;
      FUN_ffffff800826f450(4,(undefined8 *)(param_1 + 0x48));
      uVar11 = *(ulong *)(param_1 + 0x48);
    }
    lVar10 = param_1 + 0x48;
    uVar5 = (uint)uVar11;
    if ((uVar9 != 0) && ((uVar11 & 1) != 0)) {
      FUN_ffffff800826f450(0,lVar10);
      if (((uint)*(undefined8 *)(param_1 + 0x48) >> 1 & 1) != 0) {
        FUN_ffffff80080da248();
        FUN_ffffff800826f450(1,lVar10);
      }
      (**(code **)(*(long *)(lVar12 + 0x10) + 0x18))(lVar12,1,param_1);
      uVar5 = (uint)*(undefined8 *)(param_1 + 0x48);
    }
    if ((uVar5 >> 4 & 1) == 0) {
      uVar11 = 0;
      FUN_ffffff800826f450(5,lVar10);
      uVar9 = (uint)*(ulong *)(param_1 + 0x48);
      uVar8 = (uVar8 ^ *(ulong *)(param_1 + 0x48)) & 0x20;
    }
    else {
      uVar11 = 0;
      FUN_ffffff800826f480(5);
      uVar9 = (uint)*(ulong *)(param_1 + 0x48);
      uVar8 = (uVar8 ^ *(ulong *)(param_1 + 0x48)) & 0x20;
    }
    goto LAB_ffffff80080dd680;
  }
  if (param_2 != 1) {
    return 0;
  }
  lVar10 = *(long *)(param_1 + 0x28);
  if (param_3 == 0) {
    FUN_ffffff800826f450(5,param_1 + 0x48);
    uVar6 = *(ulong *)(param_1 + 0x48);
    if ((uVar6 & 1) != 0) {
LAB_ffffff80080dd788:
      uVar9 = (uint)uVar6;
      uVar11 = 0;
      uVar8 = (uVar8 ^ uVar6) & 0x20;
      goto LAB_ffffff80080dd680;
    }
  }
  else {
    piVar1 = (int *)(param_1 + 0x50);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (1 < iVar2 + 1) {
LAB_ffffff80080dd670:
      uVar9 = (uint)*(ulong *)(param_1 + 0x48);
      uVar11 = 0;
      uVar8 = (uVar8 ^ *(ulong *)(param_1 + 0x48)) & 0x20;
      goto LAB_ffffff80080dd680;
    }
    FUN_ffffff800826f480(4,param_1 + 0x48);
    uVar6 = *(ulong *)(param_1 + 0x48);
    if ((uVar6 & 1) != 0) goto LAB_ffffff80080dd788;
    FUN_ffffff800826f480(5,param_1 + 0x48);
  }
  if ((*(uint *)(lVar10 + 0x68) >> 0xf & 1) != 0) {
    FUN_ffffff80080da150();
    FUN_ffffff800826f480(1,param_1 + 0x48);
  }
  uVar6 = (**(code **)(*(long *)(lVar12 + 0x10) + 0x18))(lVar12,0,param_1);
  uVar11 = uVar6 & 0xffffffff;
  if ((int)uVar6 == 0) {
    FUN_ffffff800826f480(uVar6,param_1 + 0x48);
    *(uint *)(lVar12 + 0x70) = *(uint *)(lVar12 + 0x70) | 0x10;
    uVar9 = (uint)*(ulong *)(param_1 + 0x48);
    uVar8 = (uVar8 ^ *(ulong *)(param_1 + 0x48)) & 0x20;
  }
  else {
    FUN_ffffff80080da248();
    if ((*(uint *)(lVar12 + 0x70) >> 5 & 1) == 0) {
      uVar7 = *(undefined8 *)(lVar12 + 0x18);
    }
    else if (*(undefined8 **)(lVar12 + 0x18) == (undefined8 *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = **(undefined8 **)(lVar12 + 0x18);
    }
    FUN_ffffff80080fcfec(&DAT_ffffff8008790858,uVar7);
    uVar9 = (uint)*(ulong *)(param_1 + 0x48);
    uVar8 = (uVar8 ^ *(ulong *)(param_1 + 0x48)) & 0x20;
  }
LAB_ffffff80080dd680:
  if (uVar8 == 0) {
    return uVar11;
  }
  if ((uVar9 >> 5 & 1) == 0) {
    FUN_ffffff80080d22a8();
    return uVar11;
  }
  FUN_ffffff80080d2448();
  return uVar11;
}

