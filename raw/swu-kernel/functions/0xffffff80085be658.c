// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085be658
// address: 0xffffff80085be658
// body: available
// range: 0xffffff80085be658-0xffffff80085be90b inclusive
// range: 0xffffff80085be910-0xffffff80085bea3b inclusive
// range: 0xffffff80085bea40-0xffffff80085bea6b inclusive
// range: 0xffffff80085bea70-0xffffff80085bebcb inclusive
// range: 0xffffff80085bebd0-0xffffff80085bebeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085be658(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  bool bVar7;
  undefined8 *puVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  int *piVar19;
  long lVar20;
  long lVar21;
  undefined1 auStack_40 [8];
  long local_38;
  
  FUN_ffffff8008014090();
  if (*(uint *)(param_1 + 0x78) < 0x18) {
    return;
  }
  lVar18 = *(long *)(param_1 + 0xc0);
  lVar15 = lVar18 + (ulong)*(ushort *)(param_1 + 0xb2);
  if (*(char *)(lVar15 + 8) == -1) {
    return;
  }
  lVar1 = lVar18 + (ulong)*(ushort *)(param_1 + 0xb4);
  lVar3 = *(long *)(lVar1 + 8);
  lVar4 = *(long *)(lVar1 + 0x10);
  if ((lVar4 == 0 && lVar3 == 0) &&
     (((*(ulong *)(lVar1 + 0x20) ^ 0xff01000000) & 0xffffffffff) != 0 ||
      *(long *)(lVar1 + 0x18) != 0x2ff)) {
    return;
  }
  lVar20 = *(long *)(param_1 + 0x20);
  lVar18 = FUN_ffffff80085bdb90
                     (lVar20,lVar15 + 0x18,
                      ((int)lVar18 + *(int *)(param_1 + 0xb8)) - (int)(lVar15 + 0x18),auStack_40);
  if (lVar18 == 0) {
    return;
  }
  if (local_38 == 0) {
    lVar18 = 0;
  }
  else {
    iVar6 = (uint)(*(short *)(lVar20 + 0x244) == 0x20) * 2;
    if (((uint)*(byte *)(lVar20 + 0x26f) + iVar6 + 9 & 0xfffffff8) !=
        (uint)*(byte *)(local_38 + 1) * 8) {
      return;
    }
    lVar18 = local_38 + (long)iVar6 + 2;
    if (lVar18 == 0 || lVar4 == 0 && lVar3 == 0) {
      return;
    }
  }
  cVar5 = *(char *)(lVar1 + 0x18);
  lVar15 = lVar15 + 8;
  bVar9 = cVar5 == -1;
  lVar12 = FUN_ffffff80085ac720(*(undefined8 *)(lVar20 + 0x498),lVar15,lVar20,1);
  lVar14 = lVar12;
  if ((lVar12 == 0) &&
     (((lVar16 = *(long *)(lVar20 + 0x498), (*(uint *)(lVar20 + 0x234) >> 0x17 & 1) == 0 ||
       (lVar14 = FUN_ffffff80084d9b40(lVar20), lVar14 == 0)) ||
      (lVar14 = FUN_ffffff80085ac720(lVar16,lVar15,lVar14,1), lVar14 == 0)))) {
    FUN_ffffff8008086b80();
    lVar21 = *(long *)(lVar20 + 0x2f0);
    if (lVar21 == 0) {
      FUN_ffffff8008086d88();
      return;
    }
    piVar19 = (int *)(lVar21 + 0xec);
    Hint_Prefetch(piVar19,2,0,1);
    do {
      cVar10 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar19,0x10);
      if (bVar7) {
        *piVar19 = *piVar19 + 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    FUN_ffffff8008086d88();
    cVar10 = FUN_ffffff80085a1dc0(lVar16,lVar20,lVar15);
    if (cVar10 != '\0') {
      if ((((*(uint *)(param_1 + 0x30) & 1) == 0) && (bVar9 && (*(byte *)(param_1 + 0x88) & 7) != 0)
          ) && (*(int *)(*(long *)(lVar21 + 0x128) + 0x88) != 0)) {
LAB_ffffff80085beb68:
        lVar15 = FUN_ffffff80084ca6c8(param_1,0x2080020);
        if (lVar15 != 0) {
          FUN_ffffff80084ee328(&DAT_ffffff8008a75c38,*(undefined8 *)(lVar21 + 0x128),lVar15);
        }
        goto LAB_ffffff80085be8b0;
      }
      goto LAB_ffffff80085be7dc;
    }
    if ((*(int *)(lVar21 + 0x130) != 0) &&
       ((*(int *)(*(long *)(lVar16 + 0x6f0) + 100) != 0 || (*(int *)(lVar21 + 0x194) != 0)))) {
      FUN_ffffff8008683f08(&DAT_ffffff8008a75dec);
      lVar14 = FUN_ffffff80084edb08
                         (&DAT_ffffff8008a75c38,*(undefined8 *)(lVar20 + 0x498),lVar15,lVar20);
      if (lVar14 == 0) {
        FUN_ffffff80086842f0(&DAT_ffffff8008a75dec);
        goto LAB_ffffff80085be8b0;
      }
      uVar17 = (uint)((ulong)(long)*(char *)(lVar14 + 0x18) >> 0x1f) & 1;
      FUN_ffffff80086842f0(&DAT_ffffff8008a75dec);
      lVar14 = lVar12;
      if ((((*(uint *)(param_1 + 0x30) & 1) == 0) && (bVar9 && (*(byte *)(param_1 + 0x88) & 7) != 0)
          ) && (*(int *)(*(long *)(lVar21 + 0x128) + 0x88) != 0)) goto LAB_ffffff80085beb68;
      goto LAB_ffffff80085be7e4;
    }
LAB_ffffff80085be8b0:
    Hint_Prefetch(piVar19,2,0,1);
    do {
      iVar6 = *piVar19;
      cVar5 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar19,0x10);
      if (bVar9) {
        *piVar19 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 + -1 == 0) {
      FUN_ffffff80085ddb90(lVar21);
    }
  }
  else {
    if ((*(uint *)(lVar14 + 0x28) & 0x44) == 0) {
LAB_ffffff80085be7d8:
      lVar21 = *(long *)(lVar14 + 0xa0);
      lVar12 = lVar14;
LAB_ffffff80085be7dc:
      uVar17 = *(uint *)(lVar21 + 0x130);
      lVar14 = lVar12;
LAB_ffffff80085be7e4:
      if (lVar4 == 0 && lVar3 == 0) {
        FUN_ffffff80085bdd00(lVar20,&DAT_ffffff800870c1d0,lVar15,uVar17 != 0,0,lVar14 != 0,1);
      }
      else {
        if (cVar5 == -1) {
          puVar8 = (undefined8 *)sp_el0;
          *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
          lVar3 = tpidr_el1;
          plVar2 = (long *)(DAT_ffffff8008a75df8 + 0x30 + lVar3);
          do {
            cVar10 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar7) {
              *plVar2 = *plVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          iVar6 = *(int *)(puVar8 + 2);
          *(int *)(puVar8 + 2) = iVar6 + -1;
          if (iVar6 + -1 == 0) {
            uVar11 = (uint)*puVar8;
            goto joined_r0xffffff80085be95c;
          }
        }
        else {
          puVar8 = (undefined8 *)sp_el0;
          *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
          lVar3 = tpidr_el1;
          plVar2 = (long *)(DAT_ffffff8008a75df8 + 0x38 + lVar3);
          do {
            cVar10 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar7) {
              *plVar2 = *plVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          iVar6 = *(int *)(puVar8 + 2);
          *(int *)(puVar8 + 2) = iVar6 + -1;
          if (iVar6 + -1 == 0) {
            uVar11 = (uint)*puVar8;
joined_r0xffffff80085be95c:
            if ((uVar11 >> 1 & 1) != 0) {
              FUN_ffffff800867ff68();
            }
          }
        }
        lVar1 = lVar1 + 8;
        if ((cVar5 == -1 && lVar18 == 0) && (*(char *)(lVar20 + 0x26f) != '\0')) {
          uVar13 = FUN_ffffff80084ed6a0(&DAT_ffffff8008a75c38,lVar1,lVar20);
LAB_ffffff80085be86c:
          if (uVar13 != 0) {
LAB_ffffff80085be984:
            FUN_ffffff80085be5c8(lVar20,uVar13,lVar18,4,3,0xffffff87,auStack_40);
            FUN_ffffff80085bdd00(lVar20,lVar1,lVar15,uVar17 != 0,1,bVar9 && lVar14 != 0,bVar9);
            piVar19 = (int *)(uVar13 + 0x2c);
            Hint_Prefetch(piVar19,2,0,1);
            do {
              iVar6 = *piVar19;
              cVar5 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar19,0x10);
              if (bVar9) {
                *piVar19 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar6 + -1 == 0) {
              FUN_ffffff80084eff40(uVar13);
            }
            goto LAB_ffffff80085be8a8;
          }
        }
        else {
          uVar13 = FUN_ffffff80084ed6a0(&DAT_ffffff8008a75c38,lVar1,lVar20);
          if (uVar13 != 0) goto LAB_ffffff80085be984;
          uVar13 = FUN_ffffff80084f0880(&DAT_ffffff8008a75c38,lVar1,lVar20,1);
          if (uVar13 < 0xfffffffffffff001) goto LAB_ffffff80085be86c;
        }
        if (*(long *)(lVar20 + 0x228) == 0) {
          FUN_ffffff80085bdd00(lVar20,lVar1,lVar15,uVar17 != 0,1,bVar9 && lVar14 != 0,bVar9);
        }
      }
LAB_ffffff80085be8a8:
      if (lVar14 == 0) {
        piVar19 = (int *)(lVar21 + 0xec);
        goto LAB_ffffff80085be8b0;
      }
    }
    else {
      if (lVar4 == 0 && lVar3 == 0) {
        FUN_ffffff80085ac9c8(lVar14);
        return;
      }
      if ((*(uint *)(lVar14 + 0x28) >> 2 & 1) != 0) goto LAB_ffffff80085be7d8;
    }
    piVar19 = (int *)(lVar14 + 0x1c);
    Hint_Prefetch(piVar19,2,0,1);
    do {
      iVar6 = *piVar19;
      cVar5 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar19,0x10);
      if (bVar9) {
        *piVar19 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 + -1 == 0) {
      FUN_ffffff80085ab910(lVar14);
    }
  }
  return;
}

