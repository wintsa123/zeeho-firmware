// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085bd328
// address: 0xffffff80085bd328
// body: available
// range: 0xffffff80085bd328-0xffffff80085bd667 inclusive
// range: 0xffffff80085bd6c8-0xffffff80085bd713 inclusive
// range: 0xffffff80085bd720-0xffffff80085bd733 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085bd328(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  ushort uVar7;
  char cVar8;
  bool bVar9;
  undefined8 *puVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  uVar14 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  lVar18 = *(long *)(*(long *)(param_1 + 0x20) + 0x498);
  lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
  bVar6 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2));
  lVar19 = *(long *)(lVar18 + 0xb20);
  if (uVar14 == 0) {
    FUN_ffffff80085c77e0
              (lVar19,auStack_50,bVar6,param_3,param_2,
               *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x128));
    uVar14 = FUN_ffffff80085b6e18(*(undefined8 *)(param_1 + 0x20),auStack_50);
    if (0xfffffffffffff000 < uVar14) {
      FUN_ffffff80084c9b70(param_1);
      return;
    }
    *(ulong *)(param_1 + 0x58) = uVar14;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x78);
  uVar12 = FUN_ffffff8008298de8(lVar15,uVar4,0);
  uVar11 = FUN_ffffff80085de400(param_3,param_2,uVar4,0x3a,uVar12);
  *(undefined2 *)(lVar15 + 2) = uVar11;
  lVar15 = 0;
  if ((1 << (ulong)(*(byte *)(lVar19 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar15 = *(long *)(lVar19 + 0x2a8);
  }
  uVar7 = *(ushort *)(lVar15 + 0x38);
  uVar5 = *(uint *)(param_1 + 0x78);
  FUN_ffffff80084d0e60(param_1,0x28);
  lVar2 = *(long *)(param_1 + 0xc0);
  uVar16 = *(long *)(param_1 + 200) - lVar2;
  *(short *)(param_1 + 0xb4) = (short)uVar16;
  uVar16 = uVar16 & 0xffff;
  lVar15 = lVar2 + uVar16;
  *(undefined4 *)(lVar2 + uVar16) = 0x60;
  *(char *)(lVar15 + 7) = (char)((long)((ulong)uVar7 << 0x30) >> 0x37);
  *(ushort *)(lVar15 + 4) = (ushort)((uVar5 & 0xffff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
  *(undefined1 *)(lVar15 + 6) = 0x3a;
  uVar3 = param_3[1];
  *(undefined8 *)(lVar15 + 8) = *param_3;
  *(undefined8 *)(lVar15 + 0x10) = uVar3;
  uVar3 = param_2[1];
  *(undefined8 *)(lVar15 + 0x18) = *param_2;
  *(undefined8 *)(lVar15 + 0x20) = uVar3;
  FUN_ffffff8008086b80();
  lVar15 = *(long *)(*(long *)(uVar14 + 0x18) + 0x2f0);
  if (lVar15 != 0) {
    puVar10 = (undefined8 *)sp_el0;
    lVar17 = *(long *)(lVar15 + 0x1f0);
    *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
    lVar2 = tpidr_el1;
    plVar1 = (long *)(lVar17 + 0x28 + lVar2);
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar9) {
        *plVar1 = *plVar1 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    iVar13 = *(int *)(puVar10 + 2);
    *(int *)(puVar10 + 2) = iVar13 + -1;
    if ((iVar13 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar10 = (undefined8 *)sp_el0;
    *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
    lVar2 = tpidr_el1;
    uVar5 = *(uint *)(param_1 + 0x78);
    plVar1 = (long *)(lVar17 + 0x30 + lVar2);
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar9) {
        *plVar1 = *plVar1 + (ulong)uVar5;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    iVar13 = *(int *)(puVar10 + 2);
    *(int *)(puVar10 + 2) = iVar13 + -1;
    if ((iVar13 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  puVar10 = (undefined8 *)sp_el0;
  lVar17 = *(long *)(lVar18 + 0x1d0);
  *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
  lVar2 = tpidr_el1;
  plVar1 = (long *)(lVar17 + 0x28 + lVar2);
  do {
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar9) {
      *plVar1 = *plVar1 + 1;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  iVar13 = *(int *)(puVar10 + 2);
  *(int *)(puVar10 + 2) = iVar13 + -1;
  if ((iVar13 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  puVar10 = (undefined8 *)sp_el0;
  *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
  lVar2 = tpidr_el1;
  uVar5 = *(uint *)(param_1 + 0x78);
  plVar1 = (long *)(lVar17 + 0x30 + lVar2);
  do {
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar9) {
      *plVar1 = *plVar1 + (ulong)uVar5;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  iVar13 = *(int *)(puVar10 + 2);
  *(int *)(puVar10 + 2) = iVar13 + -1;
  if ((iVar13 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  iVar13 = (**(code **)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0x58))
                     (lVar18,lVar19,param_1);
  if (iVar13 == 0) {
    iVar13 = bVar6 + 0x100;
    if (lVar15 != 0) {
      plVar1 = (long *)(*(long *)(lVar15 + 0x200) + (long)iVar13 * 8);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar9) {
          *plVar1 = *plVar1 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
    }
    plVar1 = (long *)(*(long *)(lVar18 + 0x1e0) + (long)iVar13 * 8);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar9) {
        *plVar1 = *plVar1 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (lVar15 != 0) {
      plVar1 = (long *)(*(long *)(lVar15 + 0x1f8) + 0x18);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar9) {
          *plVar1 = *plVar1 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
    }
    puVar10 = (undefined8 *)sp_el0;
    *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
    lVar15 = tpidr_el1;
    plVar1 = (long *)(*(long *)(lVar18 + 0x1d8) + 0x18 + lVar15);
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar9) {
        *plVar1 = *plVar1 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    iVar13 = *(int *)(puVar10 + 2);
    *(int *)(puVar10 + 2) = iVar13 + -1;
    if ((iVar13 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  FUN_ffffff8008086d88();
  return;
}

