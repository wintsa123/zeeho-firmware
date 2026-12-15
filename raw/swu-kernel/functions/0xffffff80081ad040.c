// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081ad040
// address: 0xffffff80081ad040
// body: available
// range: 0xffffff80081ad040-0xffffff80081ad303 inclusive
// range: 0xffffff80081ad308-0xffffff80081ad333 inclusive
// range: 0xffffff80081ad338-0xffffff80081ad34b inclusive
// range: 0xffffff80081ad350-0xffffff80081ad353 inclusive
// range: 0xffffff80081ad358-0xffffff80081ad35b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081ad040(long *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  code *pcVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  
  FUN_ffffff8008014090();
  lVar16 = param_1[5];
  if (((*(uint *)(param_1 + 4) >> 6 & 1) != 0) &&
     ((**(ushort **)(*param_1 + 0x20) & 0xf000) == 0x8000)) {
    FUN_ffffff800815e2c8(*(undefined8 *)(*(ushort **)(*param_1 + 0x20) + 0x14),1);
  }
  if (param_1[2] == 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ad34c);
    (*pcVar11)();
  }
  if (param_1[9] != 0) {
    uVar12 = FUN_ffffff8008683c10(lVar16 + 0x180);
    lVar14 = param_1[9];
    plVar3 = (long *)param_1[10];
    *(long **)(lVar14 + 8) = plVar3;
    *plVar3 = lVar14;
    param_1[9] = (long)&DAT_dead000000000100;
    param_1[10] = (long)&DAT_dead000000000200;
    FUN_ffffff8008684008(lVar16 + 0x180,uVar12);
  }
  uVar12 = FUN_ffffff8008683c10(lVar16 + 0x288);
  uVar1 = *(int *)(lVar16 + 0x280) + 1;
  uVar13 = (ulong)uVar1;
  uVar2 = uVar1 >> 7;
  if (*(uint *)(lVar16 + 0x90) <= uVar1) {
    uVar1 = 0;
  }
  uVar15 = *(ulong *)(*(long *)(lVar16 + 0xa8) + (ulong)uVar2 * 8);
  lVar9 = sp_el0;
  *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
  *(int *)(lVar9 + 0x7e8) = *(int *)(lVar9 + 0x7e8) + 1;
  lVar8 = (uVar13 & 0x7f) * 0x20;
  uVar13 = (uVar15 & 0xffffffff) << 6 | 0xffffffc000000000;
  lVar14 = uVar13 + lVar8;
  *(long *)(lVar14 + 8) = param_1[7];
  *(long *)(uVar13 + lVar8) = param_1[8];
  *(undefined8 *)(lVar14 + 0x10) = param_2;
  *(undefined8 *)(lVar14 + 0x18) = param_3;
  iVar7 = *(int *)(lVar9 + 0x7e8) + -1;
  *(int *)(lVar9 + 0x7e8) = iVar7;
  if (iVar7 < 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ad354);
    (*pcVar11)();
  }
  puVar10 = (undefined8 *)sp_el0;
  iVar7 = *(int *)(puVar10 + 2);
  *(int *)(puVar10 + 2) = iVar7 + -1;
  if ((iVar7 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff800801a8c8(*(undefined8 *)(*(long *)(lVar16 + 0xa8) + (ulong)uVar2 * 8));
  DataMemoryBarrier(2,2);
  *(uint *)(lVar16 + 0x280) = uVar1;
  lVar14 = sp_el0;
  uVar13 = **(ulong **)(lVar16 + 0xa8);
  *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 1;
  *(int *)(lVar14 + 0x7e8) = *(int *)(lVar14 + 0x7e8) + 1;
  uVar13 = (uVar13 & 0xffffffff) << 6 | 0xffffffc000000000;
  uVar4 = *(undefined4 *)(uVar13 + 8);
  *(uint *)(uVar13 + 0xc) = uVar1;
  iVar7 = *(int *)(lVar14 + 0x7e8) + -1;
  *(int *)(lVar14 + 0x7e8) = iVar7;
  if (iVar7 < 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ad35c);
    (*pcVar11)();
  }
  puVar10 = (undefined8 *)sp_el0;
  iVar7 = *(int *)(puVar10 + 2);
  *(int *)(puVar10 + 2) = iVar7 + -1;
  if ((iVar7 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff800801a8c8(**(undefined8 **)(lVar16 + 0xa8));
  uVar2 = *(int *)(lVar16 + 0x284) + 1;
  *(uint *)(lVar16 + 0x284) = uVar2;
  if (1 < uVar2) {
    FUN_ffffff80081ac700(lVar16,uVar4,uVar1);
  }
  FUN_ffffff8008684008(lVar16 + 0x288,uVar12);
  if (param_1[0xb] != 0) {
    FUN_ffffff80081ab958(param_1[0xb],1);
  }
  FUN_ffffff80081acff0(param_1);
  DataMemoryBarrier(2,3);
  if (lVar16 + 0x230 != *(long *)(lVar16 + 0x230)) {
    FUN_ffffff800806db08(lVar16 + 0x228,3,1,0);
  }
  puVar10 = (undefined8 *)sp_el0;
  *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
  uVar13 = *(ulong *)(lVar16 + 0x48);
  if ((uVar13 & 3) == 0) {
    *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
    lVar16 = tpidr_el1;
    plVar3 = (long *)(uVar13 + lVar16);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar6) {
        *plVar3 = *plVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    iVar7 = *(int *)(puVar10 + 2);
    *(int *)(puVar10 + 2) = iVar7 + -1;
    if ((iVar7 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    plVar3 = (long *)(lVar16 + 0x40);
    Hint_Prefetch(plVar3,2,0,1);
    do {
      lVar14 = *plVar3;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar6) {
        *plVar3 = lVar14 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (lVar14 + -1 == 0) {
      (**(code **)(lVar16 + 0x50))();
    }
  }
  puVar10 = (undefined8 *)sp_el0;
  iVar7 = *(int *)(puVar10 + 2);
  *(int *)(puVar10 + 2) = iVar7 + -1;
  if ((iVar7 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return;
}

