// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085c7314
// address: 0xffffff80085c7314
// body: available
// range: 0xffffff80085c7314-0xffffff80085c74cb inclusive
// range: 0xffffff80085c74d0-0xffffff80085c763b inclusive
// range: 0xffffff80085c7640-0xffffff80085c7673 inclusive
// range: 0xffffff80085c7678-0xffffff80085c76f3 inclusive
// range: 0xffffff80085c76f8-0xffffff80085c7703 inclusive
// range: 0xffffff80085c7708-0xffffff80085c7733 inclusive
// range: 0xffffff80085c7738-0xffffff80085c7743 inclusive
// range: 0xffffff80085c7748-0xffffff80085c777b inclusive
// range: 0xffffff80085c7780-0xffffff80085c7793 inclusive
// range: 0xffffff80085c7798-0xffffff80085c77df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085c7314(long param_1)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  short sVar8;
  short sVar9;
  char cVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  FUN_ffffff8008014090();
  lVar16 = *(long *)(param_1 + 0x20);
  lVar17 = *(long *)(lVar16 + 0x2f0);
  if ((((*(int *)(*(long *)(lVar16 + 0x498) + 0x12b8) != 0) || (*(long *)(param_1 + 0x68) != 0)) &&
      ((*(ushort *)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0x60) >> 2 & 1) == 0)) &&
     (iVar14 = FUN_ffffff8008591ba0(0,0,param_1,10), iVar14 == 0)) {
    lVar15 = *(long *)(param_1 + 0x68);
    if ((lVar15 == 0) ||
       ((*(byte *)(*(long *)(lVar15 + (long)(*(int *)(lVar15 + 4) + -1) * 8 + 8) + 0xd1) >> 4 & 1)
        == 0)) goto switchD_ffffff80085c7654_caseD_84;
    uVar13 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if ((uVar13 < 0x30) &&
       ((*(uint *)(param_1 + 0x78) < 0x30 ||
        (lVar15 = FUN_ffffff80084cd3d0(param_1,0x30 - uVar13), lVar15 == 0))))
    goto switchD_ffffff80085c7654_caseD_84;
    sVar11 = *(short *)(param_1 + 0xb4);
    sVar9 = (short)*(undefined8 *)(param_1 + 0xc0);
    sVar8 = (short)*(undefined8 *)(param_1 + 200);
    sVar12 = sVar8 - sVar9;
    *(short *)(param_1 + 0xb4) = sVar12 + 8;
    if (((*(int *)(*(long *)(*(long *)(param_1 + 0x20) + 0x498) + 0x12b8) != 0) ||
        (*(long *)(param_1 + 0x68) != 0)) &&
       ((*(ushort *)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0x60) >> 2 & 1) == 0)) {
      iVar14 = FUN_ffffff8008591ba0(0,4,param_1,10);
      if (iVar14 == 0) goto switchD_ffffff80085c7654_caseD_84;
      sVar12 = (short)*(undefined8 *)(param_1 + 200) - (short)*(undefined8 *)(param_1 + 0xc0);
    }
    *(short *)(param_1 + 0xb4) = sVar12 + ((sVar9 + sVar11) - sVar8);
  }
  if (lVar17 != 0) {
    plVar1 = (long *)(*(long *)(lVar17 + 0x1f8) + 8);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar10 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
  }
  lVar7 = tpidr_el1;
  lVar15 = *(long *)(*(long *)(lVar16 + 0x498) + 0x1d8) + 8;
  *(long *)(lVar15 + lVar7) = *(long *)(lVar15 + lVar7) + 1;
  bVar3 = *(byte *)(param_1 + 0x8a);
  bVar4 = *(byte *)(param_1 + 0x89) & 3;
  bVar2 = bVar3 & 0xfb;
  *(byte *)(param_1 + 0x8a) = bVar2;
  if (bVar4 != 1) {
    if ((bVar4 == 3) &&
       (-1 < (int)(((uint)*(ushort *)(param_1 + 0x8c) - (int)*(undefined8 *)(param_1 + 200)) +
                  (int)*(long *)(param_1 + 0xc0)))) {
      *(byte *)(param_1 + 0x8a) = bVar2 | 4;
      goto LAB_ffffff80085c758c;
    }
    lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
    uVar13 = FUN_ffffff80085de400(lVar15 + 8,lVar15 + 0x18,*(undefined4 *)(param_1 + 0x78),0x3a,0);
    if ((*(byte *)(param_1 + 0x89) & 3) == 2) {
      uVar6 = *(uint *)(param_1 + 0x8c) + ~(uVar13 & 0xffff);
      if (uVar6 < *(uint *)(param_1 + 0x8c)) {
        uVar6 = uVar6 + 1;
      }
      if ((uVar6 >> 0x10 | uVar6 << 0x10) + uVar6 >> 0x10 != 0xffff) goto LAB_ffffff80085c740c;
      *(byte *)(param_1 + 0x8a) = *(byte *)(param_1 + 0x8a) | 4;
      goto LAB_ffffff80085c758c;
    }
    if ((*(byte *)(param_1 + 0x8a) >> 6 & 1) == 0) {
LAB_ffffff80085c740c:
      *(uint *)(param_1 + 0x8c) = ~(uVar13 & 0xffff);
      sVar11 = FUN_ffffff80084d2858(param_1);
      *(byte *)(param_1 + 0x8a) =
           *(byte *)(param_1 + 0x8a) & 0xf8 | *(byte *)(param_1 + 0x8a) & 3 | (sVar11 == 0) << 2;
      if (sVar11 == 0) goto LAB_ffffff80085c758c;
    }
    if (lVar17 != 0) {
      plVar1 = (long *)(*(long *)(lVar17 + 0x1f8) + 0x28);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar10 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = *plVar1 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
    }
    lVar7 = tpidr_el1;
    lVar15 = *(long *)(*(long *)(lVar16 + 0x498) + 0x1d8) + 0x28;
    *(long *)(lVar15 + lVar7) = *(long *)(lVar15 + lVar7) + 1;
LAB_ffffff80085c7470:
    if (lVar17 != 0) {
      plVar1 = (long *)(*(long *)(lVar17 + 0x1f8) + 0x10);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar10 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = *plVar1 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
    }
    lVar17 = tpidr_el1;
    lVar16 = *(long *)(*(long *)(lVar16 + 0x498) + 0x1d8) + 0x10;
    *(long *)(lVar16 + lVar17) = *(long *)(lVar16 + lVar17) + 1;
    goto switchD_ffffff80085c7654_caseD_84;
  }
  *(byte *)(param_1 + 0x8a) = bVar2 | 4;
  if ((bVar3 & 0x30) == 0) {
    *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
  }
  else {
    *(byte *)(param_1 + 0x8a) =
         bVar3 & 0xc0 | bVar3 & 0xb | 4 | ((bVar3 >> 4 & 3) + 3) * '\x10' & 0x30;
  }
LAB_ffffff80085c758c:
  uVar13 = *(uint *)(param_1 + 0x78);
  if (uVar13 < 8) goto LAB_ffffff80085c7470;
  uVar6 = uVar13 - *(int *)(param_1 + 0x7c);
  if (uVar6 < 8) {
    lVar15 = FUN_ffffff80084cd3d0(param_1,8 - uVar6);
    if (lVar15 == 0) goto LAB_ffffff80085c7470;
    uVar13 = *(uint *)(param_1 + 0x78);
  }
  *(uint *)(param_1 + 0x78) = uVar13 - 8;
  lVar15 = *(long *)(param_1 + 200) + 8;
  *(long *)(param_1 + 200) = lVar15;
  if (lVar15 == 0) goto LAB_ffffff80085c7470;
  lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
  bVar4 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2));
  uVar13 = (uint)bVar4;
  if (lVar17 != 0) {
    plVar1 = (long *)(*(long *)(lVar17 + 0x200) + (long)(int)uVar13 * 8);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar10 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
  }
  plVar1 = (long *)(*(long *)(*(long *)(lVar16 + 0x498) + 0x1e0) + (long)(int)uVar13 * 8);
  Hint_Prefetch(plVar1,2,0,1);
  do {
    cVar10 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar5) {
      *plVar1 = *plVar1 + 1;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  switch(uVar13) {
  case 1:
  case 3:
  case 4:
    goto switchD_ffffff80085c7654_caseD_1;
  case 2:
    uVar13 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if ((uVar13 < 0x28) &&
       ((*(uint *)(param_1 + 0x78) < 0x28 ||
        (lVar15 = FUN_ffffff80084cd3d0(param_1,0x28 - uVar13), lVar15 == 0))))
    goto LAB_ffffff80085c7470;
    lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
    goto switchD_ffffff80085c7654_caseD_1;
  default:
    if ((char)bVar4 < '\0') break;
switchD_ffffff80085c7654_caseD_1:
    FUN_ffffff80085c7178(param_1,bVar4,*(undefined1 *)(lVar15 + 1),*(undefined4 *)(lVar15 + 4));
    break;
  case 0x80:
    FUN_ffffff80085c6d80(param_1);
    break;
  case 0x81:
    cVar10 = FUN_ffffff800857b818(param_1);
    if (cVar10 != '\0') {
      FUN_ffffff80084c9e90(param_1);
      return 0;
    }
    break;
  case 0x82:
    FUN_ffffff80085cc558(param_1);
    break;
  case 0x83:
    FUN_ffffff80085ccbe0(param_1);
    break;
  case 0x84:
  case 0x8b:
  case 0x8c:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
    break;
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
    FUN_ffffff80085bf008(param_1);
  }
switchD_ffffff80085c7654_caseD_84:
  FUN_ffffff80084c9b70(param_1);
  return 0;
}

