// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008210c44
// address: 0xffffff8008210c44
// body: available
// range: 0xffffff8008210c44-0xffffff8008210c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008210c44(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  int iStack_c;
  uint uStack_4;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x430) == 0) {
    return 0;
  }
  piVar12 = *(int **)(param_1 + 0x440);
  if (piVar12 != (int *)0x0) {
    iVar16 = *piVar12;
    if (iVar16 != -1) {
      do {
        uVar9 = FUN_ffffff80082172c0(param_1,iVar16,0x80000001,0x80000001,0,0x10,0);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        piVar12 = piVar12 + 1;
        iVar16 = *piVar12;
      } while (iVar16 != -1);
      piVar12 = *(int **)(param_1 + 0x440);
    }
    FUN_ffffff8008151e68(piVar12);
    *(undefined8 *)(param_1 + 0x440) = 0;
  }
  lVar21 = *(long *)(param_1 + 0x438);
  if (lVar21 != 0) {
    iVar16 = *(int *)(param_1 + 0x460);
    uVar5 = *(int *)(param_1 + 0x974) + -1 + *(int *)(param_1 + 0xa54) & -*(int *)(param_1 + 0x974);
    iVar17 = *(int *)(param_1 + 0x45c);
    if (*(int *)(param_1 + 0x984) <
        iVar16 + (*(int *)(param_1 + 0x96c) + 0xc) * *(int *)(lVar21 + 0x24) + 0x1c) {
      iVar17 = -1;
      uVar9 = FUN_ffffff8008217418(param_1,*(int *)(param_1 + 0x45c),0x80000001,0,0,0x10);
      if ((int)uVar9 != 0) {
        return uVar9;
      }
    }
    iVar14 = 0;
    lVar13 = 0;
    iStack_c = 0;
    uStack_4 = uVar5;
LAB_ffffff8008210d58:
    while( true ) {
      lVar13 = *(long *)(param_1 + 0x448) + lVar13;
      *(undefined1 *)(lVar13 + 0x14) = 9;
      *(short *)(lVar13 + 0x18) = (short)*(undefined4 *)(lVar21 + 0x24);
      *(short *)(lVar13 + 0x1a) = (short)*(undefined4 *)(lVar21 + 0x20);
      iVar10 = *(int *)(lVar21 + 0x24);
      if (0 < iVar10) {
        iVar19 = 0;
        do {
          lVar11 = (long)iVar19;
          lVar2 = lVar21 + lVar11 * 0x20;
          iVar19 = iVar19 + 1;
          lVar11 = ((long)*(int *)(param_1 + 0x96c) + 0xc) * lVar11;
          lVar3 = lVar13 + 0x1c + lVar11;
          *(undefined4 *)(lVar3 + 0xc) = *(undefined4 *)(lVar2 + 0x40);
          *(undefined4 *)(lVar3 + 0x10) = *(undefined4 *)(lVar2 + 0x44);
          *(undefined4 *)(lVar13 + 0x1c + lVar11) = *(undefined4 *)(lVar2 + 0x50);
          *(undefined4 *)(lVar3 + 4) = *(undefined4 *)(lVar2 + 0x54);
          *(undefined4 *)(lVar3 + 8) = *(undefined4 *)(lVar2 + 0x58);
          if ((*(int *)(lVar2 + 0x50) == 0) || (*(int *)(lVar2 + 0x58) == 0)) {
            FUN_ffffff80082239b8(param_1,s_bad_ref_in_znode_ffffff800879f028);
            FUN_ffffff8008221628(param_1,lVar21);
            if (*(long *)(lVar2 + 0x48) != 0) {
              FUN_ffffff8008221628(param_1,*(long *)(lVar2 + 0x48));
            }
          }
          iVar10 = *(int *)(lVar21 + 0x24);
        } while (iVar19 < iVar10);
      }
      iVar10 = (*(int *)(param_1 + 0x96c) + 0xc) * iVar10;
      iVar19 = iVar10 + 0x1c;
      FUN_ffffff8008200490(param_1,lVar13,iVar19,0);
      if (iVar17 == -1) {
        iVar15 = 0;
        iVar16 = 0;
        iVar8 = 0;
        iVar18 = *(int *)(*(long *)(param_1 + 0x468) + (long)iStack_c * 4);
        iStack_c = iStack_c + 1;
        uStack_4 = uVar5;
      }
      else {
        iVar8 = iVar14 + iVar16;
        iVar18 = iVar17;
        iVar15 = iVar14;
      }
      iVar17 = *(int *)(lVar21 + 0x30);
      if (((iVar17 != iVar18) || (*(int *)(lVar21 + 0x34) != iVar8)) ||
         (iVar19 != *(int *)(lVar21 + 0x38))) {
        FUN_ffffff80082239b8(param_1,s_inconsistent_znode_posn_ffffff800879f050);
        return 0xffffffea;
      }
      lVar13 = *(long *)(lVar21 + 8);
      if ((*(ulong *)(lVar21 + 0x10) & 1) == 0) {
        lVar2 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_write_index_ffffff80086b9d00,0x375,
                   *(undefined4 *)(lVar2 + 0x408));
        FUN_ffffff8008271810();
      }
      if (((uint)*(undefined8 *)(lVar21 + 0x10) >> 1 & 1) == 0) {
        lVar2 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_write_index_ffffff80086b9d00,0x376,
                   *(undefined4 *)(lVar2 + 0x408));
        FUN_ffffff8008271810();
      }
      FUN_ffffff800826f450(0,lVar21 + 0x10);
      DataMemoryBarrier(2,3);
      FUN_ffffff800826f450(1,lVar21 + 0x10);
      DataMemoryBarrier(2,3);
      uVar4 = iVar10 + 0x23U & 0xfffffff8;
      iVar14 = iVar15 + uVar4;
      lVar21 = lVar13;
      if (lVar13 == *(long *)(param_1 + 0x430)) break;
      iVar10 = (*(int *)(param_1 + 0x96c) + 0xc) * *(int *)(lVar13 + 0x24) + 0x1c;
      iVar8 = iVar16 + iVar14 + iVar10;
      if ((iVar10 == 0) || (*(int *)(param_1 + 0x984) < iVar8)) goto LAB_ffffff8008210f18;
      uStack_4 = uStack_4 - uVar4;
      if ((int)uStack_4 < 1) {
        uVar9 = FUN_ffffff80081ffcb0(param_1,iVar17,*(undefined8 *)(param_1 + 0x448),iVar16,uVar5);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        iVar16 = iVar16 + uVar5;
        uVar20 = uVar5;
        goto LAB_ffffff8008210f78;
      }
      lVar13 = (long)iVar14;
    }
    iVar8 = iVar16 + iVar14;
    iVar10 = 0;
LAB_ffffff8008210f18:
    uVar4 = iVar19 + iVar15 + 7U & 0xfffffff8;
    uVar20 = *(int *)(param_1 + 0x974) + -1 + uVar4 & -*(int *)(param_1 + 0x974);
    FUN_ffffff80082003a8(param_1,*(long *)(param_1 + 0x448) + (long)(int)uVar4,uVar20 - uVar4);
    uVar9 = FUN_ffffff80081ffcb0(param_1,iVar17,*(undefined8 *)(param_1 + 0x448),iVar16,uVar20);
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    iVar16 = iVar16 + uVar20;
    if (iVar10 != 0) {
LAB_ffffff8008210f78:
      if (*(int *)(param_1 + 0x984) < iVar8) {
        uVar9 = FUN_ffffff8008217418(param_1,iVar17,0x80000001,0,0,0x10);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        iVar17 = -1;
      }
      iVar14 = iVar14 - uVar20;
      if (iVar14 < 0) {
        iVar14 = 0;
      }
      uStack_4 = uVar5 - iVar14;
      lVar13 = (long)iVar14;
      FUN_ffffff8008270480
                (*(long *)(param_1 + 0x448),*(long *)(param_1 + 0x448) + (long)(int)uVar20,lVar13);
      goto LAB_ffffff8008210d58;
    }
    if ((iVar17 != *(int *)(*(long *)(param_1 + 0xe28) + 0x68)) ||
       (iVar16 != *(int *)(*(long *)(param_1 + 0xe28) + 0x6c))) {
      FUN_ffffff80082239b8(param_1,s_inconsistent_ihead_ffffff800879f068);
      return 0xffffffea;
    }
    *(int *)(param_1 + 0x45c) = iVar17;
    *(int *)(param_1 + 0x460) = iVar16;
  }
  FUN_ffffff8008681820(param_1 + 1000);
  lVar21 = *(long *)(param_1 + 0x430);
  do {
    while (lVar13 = *(long *)(lVar21 + 8), ((uint)*(undefined8 *)(lVar21 + 0x10) >> 2 & 1) != 0) {
      FUN_ffffff8008151e68();
      lVar21 = lVar13;
      if (lVar13 == *(long *)(param_1 + 0x430)) goto LAB_ffffff800821116c;
    }
    plVar1 = (long *)(param_1 + 0x9b8);
    *(undefined8 *)(lVar21 + 8) = 0;
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *plVar1 = *plVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    Hint_Prefetch(0xffffff8008abc508,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(0xffffff8008abc508,0x10);
      if (bVar7) {
        cVar6 = ExclusiveMonitorsStatus();
        _DAT_ffffff8008abc508 = _DAT_ffffff8008abc508 + 1;
      }
    } while (cVar6 != '\0');
    lVar21 = lVar13;
  } while (lVar13 != *(long *)(param_1 + 0x430));
LAB_ffffff800821116c:
  *(undefined8 *)(param_1 + 0x430) = 0;
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x468));
  *(undefined8 *)(param_1 + 0x468) = 0;
  FUN_ffffff8008681908(param_1 + 1000);
  return 0;
}

