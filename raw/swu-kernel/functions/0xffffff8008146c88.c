// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008146c88
// address: 0xffffff8008146c88
// body: available
// range: 0xffffff8008146c88-0xffffff8008146e13 inclusive
// range: 0xffffff8008146e18-0xffffff8008146ef3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff8008146c88
                  (ulong param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 *param_5)

{
  int *piVar1;
  ulong *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong *puVar9;
  ulong *puVar10;
  
  FUN_ffffff8008014090();
  puVar10 = (ulong *)0x0;
  *param_5 = 0;
  puVar6 = (undefined8 *)sp_el0;
  while( true ) {
    while( true ) {
      puVar9 = (ulong *)FUN_ffffff80080ffc18
                                  (&DAT_ffffff80089e51c0 + (param_1 >> 0x39) * 0x98,
                                   param_1 & 0x1ffffffffffffff,0,0);
      if (puVar9 != (ulong *)0x0) {
        if (puVar10 == (ulong *)0x0) {
          return puVar9;
        }
        goto LAB_ffffff8008146e90;
      }
      if ((puVar10 == (ulong *)0x0) &&
         (puVar10 = (ulong *)FUN_ffffff8008108e18(param_2,0,&DAT_ffffff8008a86a00,0),
         puVar10 == (ulong *)0x0)) {
        return (ulong *)0x0;
      }
      iVar8 = FUN_ffffff8008276788(param_2 & 0x24000c0);
      if (iVar8 != 0) goto LAB_ffffff8008146e90;
      iVar8 = FUN_ffffff800814b190(param_1);
      if (iVar8 != -0x11) break;
      puVar7 = (undefined8 *)sp_el0;
      iVar8 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    if (iVar8 != 0) break;
    puVar2 = puVar10;
    if ((puVar10[4] & 1) != 0) {
      puVar2 = (ulong *)(puVar10[4] - 1);
    }
    *puVar2 = *puVar2 | 1;
    puVar2 = puVar10;
    if ((puVar10[4] & 1) != 0) {
      puVar2 = (ulong *)(puVar10[4] - 1);
    }
    *puVar2 = *puVar2 | 0x100000;
    iVar8 = FUN_ffffff8008146718(puVar10,param_1);
    if (iVar8 == 0) {
      puVar6 = (undefined8 *)sp_el0;
      iVar8 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      puVar9 = puVar10;
      if ((puVar10[4] & 1) != 0) {
        puVar9 = (ulong *)(puVar10[4] - 1);
      }
      FUN_ffffff800826f480(7,puVar9);
      FUN_ffffff8008110d90(puVar10);
      *param_5 = 1;
      return puVar10;
    }
    iVar3 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar2 = puVar10;
    if ((puVar10[4] & 1) != 0) {
      puVar2 = (ulong *)(puVar10[4] - 1);
    }
    *puVar2 = *puVar2 & 0xfffffffffffffffe;
    FUN_ffffff8008148970(param_1);
    if (iVar8 == -0xc) {
LAB_ffffff8008146e90:
      if ((puVar10[4] & 1) != 0) {
        puVar10 = (ulong *)(puVar10[4] - 1);
      }
      piVar1 = (int *)((long)puVar10 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar8 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar8 + -1 == 0) {
        FUN_ffffff8008110880();
      }
      return puVar9;
    }
  }
  puVar6 = (undefined8 *)sp_el0;
  iVar8 = *(int *)(puVar6 + 2);
  *(int *)(puVar6 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  goto LAB_ffffff8008146e90;
}

