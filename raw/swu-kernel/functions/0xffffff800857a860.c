// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800857a860
// address: 0xffffff800857a860
// body: available
// range: 0xffffff800857a860-0xffffff800857a8c3 inclusive
// range: 0xffffff800857a8c8-0xffffff800857a90b inclusive
// range: 0xffffff800857a910-0xffffff800857a98b inclusive
// range: 0xffffff800857a990-0xffffff800857a9f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800857a860(long param_1,ushort param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  short sVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683f60(&DAT_ffffff8008ada350);
  if (param_2 == 0) {
    iVar8 = 0x10000;
    sVar4 = _DAT_ffffff8008ada358;
    do {
      uVar9 = (uint)(ushort)(sVar4 + 1);
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      uVar7 = (ulong)(uVar9 + *(int *)(*(long *)(param_1 + 0x30) + 0xc)) & 0x3f;
      puVar5 = *(ulong **)(uVar7 * 8 + -0x7ff7525eb0);
      sVar4 = (short)uVar9;
      while( true ) {
        if (((ulong)puVar5 & 1) != 0) {
          *(short *)(param_1 + 0xe) = sVar4;
          lVar6 = *(long *)(param_1 + 0x70);
          _DAT_ffffff8008ada358 = sVar4;
          goto joined_r0xffffff800857a968;
        }
        if (*(ushort *)((long)puVar5 - 0x5a) == uVar9) break;
        puVar5 = (ulong *)*puVar5;
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
LAB_ffffff800857a8ec:
    FUN_ffffff8008684338(&DAT_ffffff8008ada350);
    return 1;
  }
  uVar7 = (ulong)((uint)param_2 + *(int *)(*(long *)(param_1 + 0x30) + 0xc)) & 0x3f;
  puVar5 = *(ulong **)(uVar7 * 8 + -0x7ff7525eb0);
  do {
    if (((ulong)puVar5 & 1) != 0) {
      *(ushort *)(param_1 + 0xe) = param_2;
      lVar6 = *(long *)(param_1 + 0x70);
joined_r0xffffff800857a968:
      if (lVar6 == 0) {
        puVar5 = (ulong *)(uVar7 * 8 + -0x7ff7525eb0);
        piVar1 = (int *)(param_1 + 0x80);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        uVar7 = *puVar5;
        *(ulong *)(param_1 + 0x68) = uVar7;
        *(ulong **)(param_1 + 0x70) = puVar5;
        *puVar5 = param_1 + 0x68U;
        if ((uVar7 & 1) == 0) {
          *(ulong *)(uVar7 + 8) = param_1 + 0x68U;
        }
        FUN_ffffff80084c4120(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x28),1);
      }
      FUN_ffffff8008684338(&DAT_ffffff8008ada350);
      return 0;
    }
    if ((puVar5 + -0xd != (ulong *)param_1 && *(ushort *)((long)puVar5 - 0x5a) == param_2) &&
       (((*(byte *)((long)puVar5 - 0x55) & 0xf) == 0 || ((*(byte *)(param_1 + 0x13) & 0xf) == 0))))
    goto LAB_ffffff800857a8ec;
    puVar5 = (ulong *)*puVar5;
  } while( true );
}

