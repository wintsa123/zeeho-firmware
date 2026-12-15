// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008592160
// address: 0xffffff8008592160
// body: available
// range: 0xffffff8008592160-0xffffff80085923c3 inclusive
// range: 0xffffff80085923c8-0xffffff80085924d3 inclusive
// range: 0xffffff80085924d8-0xffffff80085927e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008592160(long param_1,long param_2,short param_3,byte param_4)

{
  int *piVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint *local_8;
  
  FUN_ffffff8008014090();
  if (param_3 == 2) {
    puVar19 = (uint *)(param_2 + 0x2c);
LAB_ffffff8008592664:
    local_8 = (uint *)(param_2 + 0x28);
  }
  else {
    if (param_3 == 10) {
      puVar19 = (uint *)(param_2 + 0x28);
    }
    else {
      if (param_3 == 2) {
        puVar19 = (uint *)0x0;
        goto LAB_ffffff8008592664;
      }
      if (param_3 != 10) {
        return 0;
      }
      puVar19 = (uint *)0x0;
    }
    local_8 = (uint *)(param_2 + 0x38);
  }
  if (puVar19 == (uint *)0x0 || local_8 == (uint *)0x0) {
    return 0;
  }
  FUN_ffffff8008086b80(0);
  lVar2 = param_1 + (ulong)param_4 * 0x10;
  do {
    do {
      do {
        while (uVar5 = DAT_ffffff80089c3708, (DAT_ffffff80089c3708 & 1) != 0) {
          Yield();
        }
        DataMemoryBarrier(2,1);
        if (param_3 == 2) {
          bVar3 = *(byte *)(lVar2 + 0x1294);
          uVar14 = (uint)*(byte *)(lVar2 + 0x1295);
          uVar12 = (*puVar19 & 0xff00ff00) >> 8 | (*puVar19 & 0xff00ff) << 8;
          if (bVar3 == 0) {
LAB_ffffff8008592674:
            uVar12 = 0xdeadbef7;
            uVar11 = (*local_8 & 0xff00ff00) >> 8 | (*local_8 & 0xff00ff) << 8;
            uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
            if (uVar14 == 0) goto LAB_ffffff800859268c;
LAB_ffffff8008592448:
            if (uVar14 < 0x20) {
              uVar11 = -1 << (ulong)(0x20 - uVar14 & 0x1f) & uVar11;
            }
            uVar11 = uVar11 + 0xdeadbef7;
            uVar18 = (uVar11 ^ 0xdeadbef7) - (uVar11 >> 0x12 | uVar11 * 0x4000);
            uVar14 = uVar18 >> 0x15 | uVar18 * 0x800;
          }
          else {
            uVar11 = 0xffffffff;
            if (bVar3 < 0x20) {
              uVar11 = -1 << (ulong)(0x20 - bVar3 & 0x1f);
            }
            uVar12 = ((uVar12 >> 0x10 | uVar12 << 0x10) & uVar11) + 0xdeadbef7;
            uVar11 = (*local_8 & 0xff00ff00) >> 8 | (*local_8 & 0xff00ff) << 8;
            uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
            if (*(byte *)(lVar2 + 0x1295) != 0) goto LAB_ffffff8008592448;
LAB_ffffff800859268c:
            uVar14 = 0x1042ac82;
            uVar18 = 0x90420855;
            uVar11 = 0xdeadbef7;
          }
          uVar14 = (uVar12 ^ uVar18) - uVar14;
          uVar12 = (uVar14 ^ uVar11) - (uVar14 >> 7 | uVar14 * 0x2000000);
          uVar11 = (uVar12 ^ uVar18) - (uVar12 >> 0x10 | uVar12 * 0x10000);
          uVar14 = (uVar14 ^ uVar11) - (uVar11 >> 0x1c | uVar11 * 0x10);
          uVar12 = (uVar12 ^ uVar14) - (uVar14 >> 0x12 | uVar14 * 0x4000);
          uVar12 = (uVar11 ^ uVar12) - (uVar12 >> 8 | uVar12 * 0x1000000);
          lVar16 = (ulong)((uVar12 ^ uVar12 >> 0x10) & *(uint *)(lVar2 + 0x1290)) << 3;
        }
        else if (param_3 == 10) {
          bVar3 = *(byte *)(lVar2 + 0x1296);
          uVar14 = (uint)*(byte *)(lVar2 + 0x1297);
          uVar12 = (uint)(bVar3 >> 5);
          if ((bVar3 & 0x1f) == 0) {
LAB_ffffff8008592234:
            uVar11 = 0;
          }
          else {
            uVar11 = -1 << (ulong)(0x20 - (bVar3 & 0x1f) & 0x1f);
            uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
            uVar11 = (uVar11 >> 0x10 | uVar11 << 0x10) & puVar19[(int)uVar12];
          }
          uVar11 = uVar12 * 4 + -0x21524111 + uVar11;
          puVar9 = puVar19;
          puVar10 = puVar19;
          uVar17 = uVar11;
          uVar18 = uVar11;
          if (3 < uVar12) {
            do {
              uVar12 = uVar12 - 3;
              uVar11 = uVar11 + puVar9[2];
              puVar10 = puVar9 + 3;
              uVar18 = (*puVar9 - uVar11) + uVar18 ^ (uVar11 >> 0x1c | uVar11 * 0x10);
              iVar7 = uVar17 + puVar9[1] + uVar11;
              uVar11 = (uVar17 + puVar9[1]) - uVar18 ^ (uVar18 >> 0x1a | uVar18 << 6);
              iVar8 = uVar18 + iVar7;
              uVar18 = iVar7 - uVar11 ^ (uVar11 >> 0x18 | uVar11 << 8);
              iVar7 = uVar11 + iVar8;
              uVar11 = iVar8 - uVar18 ^ (uVar18 >> 0x10 | uVar18 << 0x10);
              iVar8 = uVar18 + iVar7;
              uVar18 = uVar11 + iVar8;
              uVar11 = iVar7 - uVar11 ^ (uVar11 >> 0xd | uVar11 << 0x13);
              uVar17 = uVar11 + uVar18;
              uVar11 = iVar8 - uVar11 ^ (uVar11 >> 0x1c | uVar11 << 4);
              puVar9 = puVar10;
            } while (uVar12 == 4);
          }
          if (uVar12 == 2) {
LAB_ffffff8008592740:
            uVar17 = uVar17 + puVar10[1];
LAB_ffffff8008592748:
            uVar12 = (uVar17 ^ uVar11) - (uVar17 >> 0x12 | uVar17 << 0xe);
            uVar11 = (uVar18 + *puVar10 ^ uVar12) - (uVar12 >> 0x15 | uVar12 * 0x800);
            uVar18 = (uVar17 ^ uVar11) - (uVar11 >> 7 | uVar11 * 0x2000000);
            uVar12 = (uVar12 ^ uVar18) - (uVar18 >> 0x10 | uVar18 * 0x10000);
            uVar11 = (uVar11 ^ uVar12) - (uVar12 >> 0x1c | uVar12 * 0x10);
            uVar11 = (uVar18 ^ uVar11) - (uVar11 >> 0x12 | uVar11 * 0x4000);
            uVar11 = (uVar12 ^ uVar11) - (uVar11 >> 8 | uVar11 * 0x1000000);
          }
          else {
            if (uVar12 == 3) {
              uVar11 = uVar11 + puVar10[2];
              goto LAB_ffffff8008592740;
            }
            if (uVar12 == 1) goto LAB_ffffff8008592748;
          }
          uVar12 = 0;
          uVar18 = uVar14 >> 5;
          if ((uVar14 & 0x1f) != 0) {
            uVar12 = -1 << (ulong)(0x20 - (uVar14 & 0x1f) & 0x1f);
            uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
            uVar12 = (uVar12 >> 0x10 | uVar12 << 0x10) & local_8[(int)uVar18];
          }
          uVar12 = uVar18 * 4 + -0x21524111 + uVar12;
          puVar9 = local_8;
          puVar10 = local_8;
          uVar17 = uVar12;
          uVar14 = uVar12;
          if (3 < uVar18) {
            do {
              uVar18 = uVar18 - 3;
              puVar10 = puVar9 + 3;
              uVar12 = uVar12 + puVar9[2];
              uVar14 = (*puVar9 - uVar12) + uVar14 ^ (uVar12 >> 0x1c | uVar12 * 0x10);
              iVar7 = uVar17 + puVar9[1] + uVar12;
              uVar12 = (uVar17 + puVar9[1]) - uVar14 ^ (uVar14 >> 0x1a | uVar14 << 6);
              iVar8 = uVar14 + iVar7;
              uVar14 = iVar7 - uVar12 ^ (uVar12 >> 0x18 | uVar12 << 8);
              iVar7 = uVar12 + iVar8;
              uVar12 = iVar8 - uVar14 ^ (uVar14 >> 0x10 | uVar14 << 0x10);
              iVar8 = uVar14 + iVar7;
              uVar14 = uVar12 + iVar8;
              uVar12 = iVar7 - uVar12 ^ (uVar12 >> 0xd | uVar12 << 0x13);
              uVar17 = uVar12 + uVar14;
              uVar12 = iVar8 - uVar12 ^ (uVar12 >> 0x1c | uVar12 << 4);
              puVar9 = puVar10;
            } while (uVar18 == 4);
          }
          if (uVar18 == 2) {
LAB_ffffff80085926d0:
            uVar17 = uVar17 + puVar10[1];
LAB_ffffff80085926d8:
            uVar12 = (uVar17 ^ uVar12) - (uVar17 >> 0x12 | uVar17 << 0xe);
            uVar14 = (uVar14 + *puVar10 ^ uVar12) - (uVar12 >> 0x15 | uVar12 * 0x800);
            uVar18 = (uVar17 ^ uVar14) - (uVar14 >> 7 | uVar14 * 0x2000000);
            uVar12 = (uVar12 ^ uVar18) - (uVar18 >> 0x10 | uVar18 * 0x10000);
            uVar14 = (uVar14 ^ uVar12) - (uVar12 >> 0x1c | uVar12 * 0x10);
            uVar14 = (uVar18 ^ uVar14) - (uVar14 >> 0x12 | uVar14 * 0x4000);
            uVar12 = (uVar12 ^ uVar14) - (uVar14 >> 8 | uVar14 * 0x1000000);
          }
          else {
            if (uVar18 == 3) {
              uVar12 = uVar12 + puVar10[2];
              goto LAB_ffffff80085926d0;
            }
            if (uVar18 == 1) goto LAB_ffffff80085926d8;
          }
          lVar16 = (ulong)((uVar12 ^ uVar11 ^ (uVar12 ^ uVar11) >> 0x10) & *(uint *)(lVar2 + 0x1290)
                          ) << 3;
        }
        else {
          if (param_3 == 2) {
            uVar14 = 0;
            goto LAB_ffffff8008592674;
          }
          if (param_3 == 10) {
            uVar14 = 0;
            uVar12 = 0;
            goto LAB_ffffff8008592234;
          }
          lVar16 = 0;
        }
        DataMemoryBarrier(2,1);
        for (plVar13 = *(long **)(*(long *)(param_1 + ((long)(int)(uint)param_4 + 0x128) * 0x10 + 8)
                                 + lVar16); plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
          lVar16 = (long)(plVar13 + -1);
          if (lVar16 == 0) {
            uVar12 = 0xffffffff;
            goto LAB_ffffff800859256c;
          }
          iVar7 = FUN_ffffff80085920c0(lVar16,param_2,param_3);
          if (iVar7 == 0) {
            uVar12 = *(uint *)((long)plVar13 + 100);
            goto LAB_ffffff800859256c;
          }
          if (iVar7 != -3) goto LAB_ffffff8008592530;
        }
        uVar12 = 0xffffffff;
        lVar16 = 0;
LAB_ffffff800859256c:
        plVar13 = *(long **)(param_1 + ((long)(int)(uint)param_4 + 0x24e) * 8);
        while( true ) {
          if (((plVar13 == (long *)0x0) || (lVar15 = (long)(plVar13 + -1), lVar15 == 0)) ||
             (uVar12 <= *(uint *)((long)plVar13 + 100) && lVar16 != 0)) goto LAB_ffffff80085925c8;
          iVar7 = FUN_ffffff80085920c0(lVar15,param_2,param_3);
          if (iVar7 == 0) break;
          if (iVar7 != -3) goto LAB_ffffff8008592530;
          plVar13 = (long *)*plVar13;
        }
        lVar16 = lVar15;
LAB_ffffff80085925c8:
        DataMemoryBarrier(2,1);
      } while (DAT_ffffff80089c3708 != uVar5);
      if (lVar16 == 0) goto LAB_ffffff8008592534;
      iVar7 = *(int *)(lVar16 + 0x2c);
    } while (iVar7 == 0);
    piVar1 = (int *)(lVar16 + 0x2c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar8 = *piVar1;
      if (*piVar1 != iVar7) goto LAB_ffffff8008592614;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar7 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    iVar8 = iVar7;
LAB_ffffff8008592614:
    if (iVar8 == iVar7) goto LAB_ffffff8008592534;
    while (iVar8 != 0) {
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar7 = *piVar1;
        if (*piVar1 != iVar8) goto LAB_ffffff8008592644;
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar7 = iVar8;
LAB_ffffff8008592644:
      bVar6 = iVar7 == iVar8;
      iVar8 = iVar7;
      if (bVar6) goto LAB_ffffff8008592534;
    }
  } while( true );
LAB_ffffff8008592530:
  lVar16 = (long)iVar7;
LAB_ffffff8008592534:
  FUN_ffffff8008086d88();
  return lVar16;
}

