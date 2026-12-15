// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80084f0550
// address: 0xffffff80084f0550
// body: available
// range: 0xffffff80084f0550-0xffffff80084f071b inclusive
// range: 0xffffff80084f0720-0xffffff80084f079b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084f0550(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  puVar11 = (undefined8 *)sp_el0;
  *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
  lVar2 = tpidr_el1;
  plVar9 = (long *)(*(long *)(param_1 + 0xb8) + 0x40 + lVar2);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
    if (bVar5) {
      *plVar9 = *plVar9 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  iVar3 = *(int *)(puVar11 + 2);
  *(int *)(puVar11 + 2) = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  lVar2 = param_1 + 0xac;
  FUN_ffffff8008683f60(lVar2);
  plVar9 = *(long **)(param_1 + 0xc0);
  if ((*(long *)(param_1 + 0xb0) + 75000) - DAT_ffffff80089b6a80 < 0) {
    *(long *)(param_1 + 0xb0) = DAT_ffffff80089b6a80;
    plVar6 = (long *)*(long *)(param_1 + -0x28);
    while ((long *)(param_1 + -0x28) != plVar6) {
      uVar8 = 0;
      if ((long)*(int *)(plVar6 + 0xc) != 0) {
        uVar8 = FUN_ffffff80084ef450((long)*(int *)(plVar6 + 0xc));
      }
      *(undefined4 *)(plVar6 + 9) = uVar8;
      plVar6 = (long *)*plVar6;
    }
  }
  if ((*(int *)(param_1 + 0xa8) < *(int *)(param_1 + -0x14)) ||
     (1 << (ulong)(*(uint *)(plVar9 + 1) & 0x1f) == 0)) {
LAB_ffffff80084f06d8:
    FUN_ffffff800803c1d0(4,DAT_ffffff80089bd918,param_1,(long)(*(int *)(param_1 + -0x50) >> 1));
    FUN_ffffff8008684338(lVar2);
    return;
  }
  uVar12 = 0;
  do {
    puVar11 = (undefined8 *)(*plVar9 + uVar12 * 8);
LAB_ffffff80084f0638:
    puVar7 = (undefined8 *)*puVar11;
    if ((undefined8 *)*puVar11 != (undefined8 *)0x0) {
      do {
        puVar10 = puVar7;
        puVar7 = puVar10 + 5;
        FUN_ffffff8008683cd8(puVar7);
        if ((*(byte *)((long)puVar10 + 0x8d) & 0x9b) == 0) {
          if ((long)(puVar10[0x10] - puVar10[3]) < 0) {
            puVar10[0x10] = puVar10[3];
          }
          if ((*(int *)((long)puVar10 + 0x2c) == 1) &&
             ((*(byte *)((long)puVar10 + 0x8d) == 0x20 ||
              ((*(int *)(puVar10[2] + 0x78) - DAT_ffffff80089b6a80) + puVar10[0x10] < 0))))
          goto LAB_ffffff80084f0728;
        }
        FUN_ffffff80086840b8(puVar7);
        puVar7 = (undefined8 *)*puVar10;
        puVar11 = puVar10;
        if ((undefined8 *)*puVar10 == (undefined8 *)0x0) break;
      } while( true );
    }
    uVar1 = (int)uVar12 + 1;
    uVar12 = (ulong)uVar1;
    FUN_ffffff8008684338(lVar2);
    FUN_ffffff8008683f60(lVar2);
    plVar9 = *(long **)(param_1 + 0xc0);
    if ((uint)(1 << (ulong)(*(uint *)(plVar9 + 1) & 0x1f)) <= uVar1) goto LAB_ffffff80084f06d8;
  } while( true );
LAB_ffffff80084f0728:
  *puVar11 = *puVar10;
  *(undefined1 *)((long)puVar10 + 0x8f) = 1;
  FUN_ffffff80086840b8(puVar7);
  FUN_ffffff80084f0118(puVar10);
  goto LAB_ffffff80084f0638;
}

