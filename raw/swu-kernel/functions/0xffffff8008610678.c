// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008610678
// address: 0xffffff8008610678
// body: available
// range: 0xffffff8008610678-0xffffff8008610833 inclusive
// range: 0xffffff8008610838-0xffffff8008610843 inclusive
// range: 0xffffff8008610848-0xffffff800861085b inclusive
// range: 0xffffff8008610860-0xffffff8008610893 inclusive
// range: 0xffffff8008610898-0xffffff80086108ab inclusive
// range: 0xffffff80086108b0-0xffffff80086108bb inclusive
// range: 0xffffff80086108c0-0xffffff80086108cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008610678(undefined8 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  plVar7 = (long *)*param_1;
  cVar4 = FUN_ffffff800803d568(param_1 + 0x22);
  if (cVar4 != '\0') {
    FUN_ffffff8008610568(param_1);
  }
  (**(code **)(param_1[0x62] + 0x18))(param_1,param_2);
  if (plVar7 == (long *)0x0) goto LAB_ffffff8008610744;
  lVar6 = param_1[0x5d];
  plVar5 = (long *)param_1[0x5e];
  lVar8 = *(long *)(*plVar7 + 0x558);
  *(long **)(lVar6 + 8) = plVar5;
  *plVar5 = lVar6;
  param_1[0x5d] = &DAT_dead000000000100;
  param_1[0x5e] = &DAT_dead000000000200;
  FUN_ffffff8008610568(param_1);
  *param_1 = 0;
  if ((*(char *)((long)param_1 + 0x3f) != '\x04') || (((uint)param_1[0x16] >> 9 & 1) != 0)) {
    lVar6 = *plVar7;
    piVar1 = (int *)(lVar6 + 0x10);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      cVar4 = *(char *)(lVar6 + 0x35);
      if (cVar4 == -0x80) {
LAB_ffffff8008610860:
        uVar9 = 0;
        FUN_ffffff800803d568(lVar6 + 0x1a8);
        if (*(short *)(lVar6 + 0x32) == 1) {
          uVar9 = (ulong)*(ushort *)(lVar6 + 0x66) << 1;
          if (*(char *)(lVar6 + 0x37) != '\0') {
            uVar9 = (ulong)*(ushort *)(lVar6 + 0x66);
          }
        }
      }
      else if (cVar4 == -0x7f) {
        uVar9 = (ulong)*(ushort *)(lVar6 + 0x66);
      }
      else {
        uVar9 = 0;
        if (cVar4 == '\x01') goto LAB_ffffff8008610860;
      }
      FUN_ffffff800803d568(lVar6 + 0xe8);
      FUN_ffffff800803c1d0(4,*(undefined8 *)(*(long *)(lVar6 + 0x540) + 0x650),lVar6 + 0xe8,uVar9);
    }
  }
  if ((lVar8 != 0) && (param_1 == *(undefined8 **)(lVar8 + 0x20))) {
    *(undefined8 *)(lVar8 + 0x20) = 0;
  }
LAB_ffffff8008610744:
  if (param_1[2] != 0) {
    FUN_ffffff800862b9a8();
  }
  if (((uint)param_1[0x14] >> 0xb & 1) != 0) {
    return;
  }
  cVar4 = *(char *)((long)param_1 + 0x3e);
  if ((cVar4 != '\x04') && (cVar4 != -0x80)) {
    if (cVar4 != '\x03') {
      return;
    }
    cVar4 = FUN_ffffff800803d568(param_1 + 0x2e);
    if (cVar4 != '\0') {
      FUN_ffffff8008610568(param_1);
    }
    cVar4 = FUN_ffffff800803d568(param_1 + 0x3a);
    if (cVar4 != '\0') {
      FUN_ffffff8008610568(param_1);
    }
    cVar4 = FUN_ffffff800803d568(param_1 + 0x46);
    if (cVar4 != '\0') {
      FUN_ffffff8008610568(param_1);
    }
    FUN_ffffff80084c9e50(param_1 + 0x56);
    FUN_ffffff8008151e68(param_1[0x5a]);
    FUN_ffffff8008151e68(param_1[0x5c]);
  }
  FUN_ffffff80084c9e50(param_1 + 0x53);
  return;
}

