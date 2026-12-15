// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008519d78
// address: 0xffffff8008519d78
// body: available
// range: 0xffffff8008519d78-0xffffff8008519e6b inclusive
// range: 0xffffff8008519e70-0xffffff8008519ea3 inclusive
// range: 0xffffff8008519ea8-0xffffff8008519ee7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_ffffff8008519d78
          (long param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4,ulong param_5)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  piVar1 = (int *)(param_1 + 0x1018);
  FUN_ffffff8008014090();
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (((DAT_ffffff80089c0be8 == 0) || (*(uint *)(param_1 + 0x1018) <= DAT_ffffff80089c0be8)) ||
     (iVar7 = FUN_ffffff8008519670(param_1,param_5 & 0xffffffff), iVar7 != 0)) {
    puVar8 = (undefined4 *)FUN_ffffff8008150870(DAT_ffffff80089c0bd8,param_4);
    if (puVar8 == (undefined4 *)0x0) {
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      return (undefined4 *)&DAT_fffffffffffffff4;
    }
    uVar9 = param_2[1];
    *(undefined8 *)(puVar8 + 8) = *param_2;
    *(undefined8 *)(puVar8 + 10) = uVar9;
    uVar9 = param_2[2];
    uVar2 = param_2[3];
    *(undefined2 *)(puVar8 + 1) = 0;
    uVar10 = param_2[4];
    *(undefined8 *)(puVar8 + 0xc) = uVar9;
    *(undefined8 *)(puVar8 + 0xe) = uVar2;
    uVar9 = param_3[2];
    uVar3 = param_3[3];
    *(undefined2 *)((long)puVar8 + 6) = 0;
    uVar2 = *param_3;
    uVar4 = param_3[1];
    *(undefined8 *)(puVar8 + 6) = 0;
    *(undefined8 *)(puVar8 + 0x10) = uVar10;
    *(undefined8 *)(puVar8 + 0x16) = uVar2;
    *(undefined8 *)(puVar8 + 0x18) = uVar4;
    *(undefined8 *)(puVar8 + 0x1a) = uVar9;
    *(undefined8 *)(puVar8 + 0x1c) = uVar3;
    uVar9 = param_3[4];
    *(ulong *)(puVar8 + 0x14) = param_5 & 0xffffffff;
    *(undefined8 *)(puVar8 + 0x1e) = uVar9;
    *(undefined8 *)(puVar8 + 0x20) = 0;
    *(long *)(puVar8 + 0x24) = param_1;
    *(undefined8 *)(puVar8 + 0x2a) = 0;
    *(undefined8 *)(puVar8 + 0x2c) = 0;
    *puVar8 = 0;
  }
  else {
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    puVar8 = (undefined4 *)&DAT_fffffffffffffff4;
    iVar7 = FUN_ffffff80084f9280();
    if (iVar7 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e5b08);
    }
  }
  return puVar8;
}

