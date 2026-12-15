// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800852c958
// address: 0xffffff800852c958
// body: available
// range: 0xffffff800852c958-0xffffff800852cafb inclusive
// range: 0xffffff800852cb00-0xffffff800852cb87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800852c958(long param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  uVar4 = (uint)*(ushort *)(param_3 + 0xb2) - (uint)*(ushort *)(param_3 + 0xb4);
  uVar5 = *(int *)(param_3 + 0x78) - uVar4;
  *(uint *)(param_3 + 0x78) = uVar5;
  if (uVar5 < *(uint *)(param_3 + 0x7c)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800852cb50);
    (*pcVar7)();
  }
  *(ulong *)(param_3 + 200) = *(long *)(param_3 + 200) + (ulong)uVar4;
  FUN_ffffff8008086b80();
  bVar1 = *(byte *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4) + 9);
  iVar8 = FUN_ffffff800855cca0(param_3,bVar1);
  lVar11 = *(long *)(&DAT_ffffff80089c2398 + (long)(int)(uint)bVar1 * 8);
  while (lVar11 != 0) {
    if ((*(byte *)(lVar11 + 0x18) & 1) == 0) {
      if (((*(int *)(*(long *)(*(long *)(param_3 + 0x20) + 0x498) + 0x12b8) != 0) ||
          (*(long *)(param_3 + 0x68) != 0)) &&
         (((*(ushort *)((*(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe) + 0x60) >> 2 & 1) == 0 &&
          (iVar8 = FUN_ffffff8008591ba0(0,0,param_3,2), iVar8 == 0)))) goto LAB_ffffff800852cab8;
      piVar10 = *(int **)(param_3 + 0x70);
      if (piVar10 != (int *)0x0) {
        Hint_Prefetch(piVar10,2,0,1);
        do {
          iVar8 = *piVar10;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = iVar8 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar8 + -1 == 0) {
          FUN_ffffff8008515508();
        }
      }
      *(undefined8 *)(param_3 + 0x70) = 0;
    }
    iVar9 = (**(code **)(lVar11 + 8))(param_3);
    if (-1 < iVar9) {
      lVar6 = tpidr_el1;
      lVar11 = *(long *)(param_1 + 0x188) + 0x18;
      *(long *)(lVar11 + lVar6) = *(long *)(lVar11 + lVar6) + 1;
      FUN_ffffff8008086d88();
      return 0;
    }
    iVar8 = FUN_ffffff800855cca0(param_3,-iVar9);
    lVar11 = *(long *)(&DAT_ffffff80089c2398 + (long)-iVar9 * 8);
  }
  if (iVar8 != 0) {
    lVar6 = tpidr_el1;
    lVar11 = *(long *)(param_1 + 0x188) + 0x18;
    *(long *)(lVar11 + lVar6) = *(long *)(lVar11 + lVar6) + 1;
    FUN_ffffff80084c9e90(param_3);
    FUN_ffffff8008086d88();
    return 0;
  }
  if ((((*(int *)(*(long *)(*(long *)(param_3 + 0x20) + 0x498) + 0x12b8) == 0) &&
       (*(long *)(param_3 + 0x68) == 0)) ||
      ((*(ushort *)((*(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe) + 0x60) >> 2 & 1) != 0)) ||
     (iVar8 = FUN_ffffff8008591ba0(0,0,param_3,2), iVar8 != 0)) {
    lVar6 = tpidr_el1;
    lVar11 = *(long *)(param_1 + 0x188) + 0x58;
    *(long *)(lVar11 + lVar6) = *(long *)(lVar11 + lVar6) + 1;
    FUN_ffffff8008565ad8(param_3,3,2,0,param_3 + 0x2c);
  }
LAB_ffffff800852cab8:
  FUN_ffffff80084c9b70(param_3);
  FUN_ffffff8008086d88();
  return 0;
}

