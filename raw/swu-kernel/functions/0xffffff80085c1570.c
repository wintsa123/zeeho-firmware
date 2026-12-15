// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085c1570
// address: 0xffffff80085c1570
// body: available
// range: 0xffffff80085c1570-0xffffff80085c175b inclusive
// range: 0xffffff80085c1760-0xffffff80085c186b inclusive
// range: 0xffffff80085c1870-0xffffff80085c1883 inclusive
// range: 0xffffff80085c1888-0xffffff80085c18bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085c1570(long param_1,long param_2)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  bool bVar5;
  short sVar6;
  ushort uVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
  FUN_ffffff8008014090();
  lVar15 = *(long *)(param_1 + 0x18);
  uVar9 = *(undefined8 *)(param_1 + 200);
  lVar10 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
  iVar2 = *(int *)(param_1 + 0x78);
  cVar3 = *(char *)(lVar15 + 0x370);
  *(undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2)) =
       *(undefined2 *)(param_2 + 0x4e);
  iVar2 = iVar2 - ((int)lVar10 - (int)uVar9);
  uVar4 = *(undefined2 *)(param_2 + 0x4c);
  *(ushort *)(lVar10 + 4) = (short)iVar2 * 0x100 | (ushort)((uint)iVar2 >> 8) & 0xff;
  *(undefined2 *)(lVar10 + 6) = 0;
  *(undefined2 *)(lVar10 + 2) = uVar4;
  if (cVar3 == '\0') {
    if ((*(byte *)(lVar15 + 0x369) & 1) == 0) {
      if ((*(byte *)(param_1 + 0x89) & 3) != 3) {
        uVar8 = FUN_ffffff8008298de8
                          (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2),8,
                           *(undefined4 *)(param_1 + 0x8c));
        plVar13 = *(long **)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 8);
        while (plVar13 != (long *)0x0) {
          puVar1 = (uint *)((long)plVar13 + 0x8c);
          plVar13 = (long *)*plVar13;
          uVar8 = uVar8 + *puVar1;
          if (uVar8 < *puVar1) {
            uVar8 = uVar8 + 1;
          }
        }
        goto LAB_ffffff80085c161c;
      }
      lVar10 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
      plVar13 = *(long **)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 8);
      if (plVar13 == (long *)0x0) {
        *(ushort *)(param_1 + 0x8c) = *(ushort *)(param_1 + 0xb2);
        *(undefined2 *)(param_1 + 0x8e) = 6;
        uVar7 = FUN_ffffff80085de400(param_2 + 0x38,param_2 + 0x28,iVar2,0x11,0);
        *(ushort *)(lVar10 + 6) = ~uVar7;
      }
      else {
        lVar14 = lVar10 - *(long *)(param_1 + 200);
        uVar8 = FUN_ffffff80084cbbf8(param_1,lVar14,*(int *)(param_1 + 0x78) - (int)lVar14,0);
        *(uint *)(param_1 + 0x8c) = uVar8;
        *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
        do {
          puVar1 = (uint *)((long)plVar13 + 0x8c);
          plVar13 = (long *)*plVar13;
          uVar8 = *puVar1 + uVar8;
          if (uVar8 < *puVar1) {
            uVar8 = uVar8 + 1;
          }
        } while (plVar13 != (long *)0x0);
        sVar6 = FUN_ffffff80085de400(param_2 + 0x38,param_2 + 0x28,iVar2,0x11,uVar8);
        if (sVar6 == 0) {
          *(undefined2 *)(lVar10 + 6) = 0xffff;
        }
        else {
          *(short *)(lVar10 + 6) = sVar6;
        }
      }
    }
    else {
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    }
    uVar9 = FUN_ffffff80085a65e8(param_1);
    if ((int)uVar9 != 0) goto LAB_ffffff80085c16e0;
LAB_ffffff80085c17b8:
    puVar12 = (undefined8 *)sp_el0;
    *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
    lVar14 = tpidr_el1;
    lVar10 = *(long *)(*(long *)(lVar15 + 0x30) + 0x1c0);
  }
  else {
    lVar14 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
    lVar11 = lVar14 - *(long *)(param_1 + 200);
    uVar8 = *(int *)(param_1 + 0x78) - (int)lVar11;
    if (((*(byte *)(*(long *)(param_1 + 0x18) + 0x370) >> 1 & 1) != 0) &&
       (uVar7 = *(ushort *)(*(long *)(param_1 + 0x18) + 0x36c), (int)(uint)uVar7 < (int)uVar8)) {
      if (uVar7 != 0) {
        uVar8 = (uint)uVar7;
      }
      *(ushort *)(lVar14 + 4) = uVar7 >> 8 | uVar7 << 8;
    }
    *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    uVar8 = FUN_ffffff80084cbbf8(param_1,lVar11,uVar8,0);
LAB_ffffff80085c161c:
    sVar6 = FUN_ffffff80085de400
                      (param_2 + 0x38,param_2 + 0x28,iVar2,*(undefined1 *)(param_2 + 0xe),uVar8);
    if (sVar6 == 0) {
      sVar6 = -1;
    }
    *(short *)(lVar10 + 6) = sVar6;
    uVar9 = FUN_ffffff80085a65e8(param_1);
    if ((int)uVar9 != 0) {
LAB_ffffff80085c16e0:
      if ((int)uVar9 != -0x69) {
        return uVar9;
      }
      lVar10 = 0;
      if ((1 << (ulong)(*(byte *)(lVar15 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
        lVar10 = *(long *)(lVar15 + 0x2a8);
      }
      if ((*(byte *)(lVar10 + 0x46) & 1) != 0) {
        return uVar9;
      }
      puVar12 = (undefined8 *)sp_el0;
      *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
      if (cVar3 == '\0') {
        lVar14 = tpidr_el1;
        lVar10 = *(long *)(*(long *)(lVar15 + 0x30) + 0x1c0) + 0x30;
      }
      else {
        lVar14 = tpidr_el1;
        lVar10 = *(long *)(*(long *)(lVar15 + 0x30) + 0x1c8) + 0x30;
      }
      goto LAB_ffffff80085c1674;
    }
    if (cVar3 == '\0') goto LAB_ffffff80085c17b8;
    puVar12 = (undefined8 *)sp_el0;
    *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
    lVar14 = tpidr_el1;
    lVar10 = *(long *)(*(long *)(lVar15 + 0x30) + 0x1c8);
  }
  lVar10 = lVar10 + 0x20;
LAB_ffffff80085c1674:
  plVar13 = (long *)(lVar10 + lVar14);
  do {
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar13,0x10);
    if (bVar5) {
      *plVar13 = *plVar13 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  iVar2 = *(int *)(puVar12 + 2);
  *(int *)(puVar12 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return 0;
}

