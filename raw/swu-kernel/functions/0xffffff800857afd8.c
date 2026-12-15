// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800857afd8
// address: 0xffffff800857afd8
// body: available
// range: 0xffffff800857afd8-0xffffff800857b15b inclusive
// range: 0xffffff800857b160-0xffffff800857b223 inclusive
// range: 0xffffff800857b228-0xffffff800857b243 inclusive
// range: 0xffffff800857b248-0xffffff800857b283 inclusive
// range: 0xffffff800857b288-0xffffff800857b2c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800857afd8(long param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  bool bVar5;
  code *pcVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_1 + 0xb0) == 8) {
    iVar11 = 2;
    lVar10 = *(long *)(param_1 + 200) + (long)param_2;
    uVar4 = *(undefined1 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2));
    cVar2 = *(char *)(lVar10 + 1);
    bVar3 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2) + 1);
    if (*(char *)(*(long *)(param_1 + 200) + (long)param_2) != '\b') {
      return;
    }
  }
  else {
    if (*(short *)(param_1 + 0xb0) != -0x227a) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800857b2c4);
      (*pcVar6)();
    }
    lVar10 = *(long *)(param_1 + 200) + (long)param_2;
    uVar4 = *(undefined1 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2));
    cVar2 = *(char *)(lVar10 + 1);
    bVar3 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2) + 1);
    if (*(char *)(*(long *)(param_1 + 200) + (long)param_2) != -0x80) {
      return;
    }
    iVar11 = 10;
  }
  if (cVar2 != '\0') {
    return;
  }
  lVar8 = FUN_ffffff800857a588
                    (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498),param_1,
                     (uint)(*(ushort *)(lVar10 + 4) >> 8) | (uint)*(ushort *)(lVar10 + 4) << 8);
  if (lVar8 == 0) {
    return;
  }
  local_4 = 0;
  if (*(short *)(param_1 + 0xb0) == 8) {
    switch(uVar4) {
    case 3:
      if (bVar3 == 4) {
        FUN_ffffff800852ab98(param_1,lVar8,param_3);
        if (*(char *)(lVar8 + 0x2cf) == '\0') goto LAB_ffffff800857b0b8;
        uVar7 = 1;
        local_4 = 0x5a;
      }
      else {
        local_4 = 0x71;
        if (0xf < bVar3) goto LAB_ffffff800857b090;
        lVar9 = (ulong)bVar3 * 8;
        local_4 = *(undefined4 *)(&DAT_ffffff80087061c0 + lVar9);
        uVar7 = (byte)(&DAT_ffffff80087061c4)[lVar9] & 1;
      }
      break;
    case 5:
      FUN_ffffff800852b308(param_1,lVar8);
    case 4:
      uVar7 = 0;
      local_4 = 0x79;
      break;
    default:
      uVar7 = 0;
      local_4 = 0x71;
      break;
    case 0xc:
      uVar7 = 1;
      local_4 = 0x47;
    }
  }
  else if (*(short *)(param_1 + 0xb0) == -0x227a) {
    uVar7 = (*_DAT_ffffff8008ada378)(uVar4,(ulong)bVar3,&local_4);
  }
  else {
LAB_ffffff800857b090:
    uVar7 = 0;
  }
  if (iVar11 == 2) {
    if ((*(byte *)(lVar8 + 0x2d0) & 1) == 0) {
LAB_ffffff800857b188:
      if ((uVar7 == 0) || (*(char *)(lVar8 + 0x12) != '\x01')) goto LAB_ffffff800857b0b8;
    }
    else {
      FUN_ffffff8008536188(lVar8,param_1,local_4,0,param_3,lVar10);
    }
  }
  else if (iVar11 == 10) {
    lVar9 = 0;
    if ((1 << (ulong)(*(byte *)(lVar8 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
      lVar9 = *(long *)(lVar8 + 0x2a8);
    }
    if ((*(byte *)(lVar9 + 0x46) & 1) == 0) goto LAB_ffffff800857b188;
    (*_DAT_ffffff8008ada380)(lVar8,param_1,local_4,0,param_3,lVar10);
  }
  *(undefined4 *)(lVar8 + 0x1ac) = local_4;
  (**(code **)(lVar8 + 0x278))(lVar8);
LAB_ffffff800857b0b8:
  piVar1 = (int *)(lVar8 + 0x80);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar11 = *piVar1;
    cVar2 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar11 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar11 + -1 == 0) {
    FUN_ffffff80084c7930(lVar8);
    return;
  }
  return;
}

