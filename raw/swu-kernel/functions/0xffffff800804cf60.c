// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800804cf60
// address: 0xffffff800804cf60
// body: available
// range: 0xffffff800804cf60-0xffffff800804d083 inclusive
// range: 0xffffff800804d088-0xffffff800804d097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800804cf60(long param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  ulong uVar7;
  int *piVar8;
  
  FUN_ffffff8008014090();
  uVar6 = FUN_ffffff8008683c10(param_1);
  piVar8 = *(int **)(param_1 + 0x8b0);
  if (piVar8 != (int *)0x0) {
    uVar2 = *(uint *)(param_1 + 0x918);
    uVar7 = (ulong)uVar2;
    uVar1 = uVar2 + 0x3f;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    if (((*(ulong *)(piVar8 + (long)((int)uVar1 >> 6) * 2 + 8) >> (uVar7 & 0x3f) & 1) != 0) &&
       (*(int *)(param_1 + 0x91c) != 0)) {
      FUN_ffffff800804cf08(param_1);
      uVar7 = (ulong)*(uint *)(param_1 + 0x918);
    }
    FUN_ffffff800826f450(uVar7,piVar8 + 6);
    Hint_Prefetch(piVar8,2,0,1);
    do {
      iVar3 = *piVar8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar5) {
        *piVar8 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) goto LAB_ffffff800804cfe8;
  }
  piVar8 = (int *)0x0;
LAB_ffffff800804cfe8:
  Hint_Prefetch(param_2,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_2,0x10);
    if (bVar5) {
      *param_2 = *param_2 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  *(int **)(param_1 + 0x8b0) = param_2;
  FUN_ffffff800826f480(*(undefined4 *)(param_1 + 0x918),param_2 + 6);
  uVar2 = *(uint *)(param_1 + 0x918);
  uVar1 = uVar2 + 0x3f;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  if ((((ulong)(&DAT_ffffff80089bd8e0)[(int)uVar1 >> 6] >> ((ulong)uVar2 & 0x3f) & 1) != 0) &&
     (*(int *)(param_1 + 0x91c) == 0)) {
    FUN_ffffff800804cea8(param_1);
  }
  FUN_ffffff8008684008(param_1,uVar6);
  if (piVar8 != (int *)0x0) {
    FUN_ffffff800808c4a8(piVar8 + 2,FUN_ffffff800804cb50);
  }
  return;
}

