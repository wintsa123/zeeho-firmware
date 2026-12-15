// 功能：功能未能确认；可见对 Hint_Prefetch、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff8008131200
// address: 0xffffff8008131200
// body: available
// range: 0xffffff8008131200-0xffffff8008131473 inclusive
// range: 0xffffff8008131478-0xffffff8008131723 inclusive
// range: 0xffffff8008131728-0xffffff80081317a3 inclusive
// range: 0xffffff80081317a8-0xffffff800813182f inclusive
// range: 0xffffff8008131834-0xffffff8008131843 inclusive
// range: 0xffffff8008131848-0xffffff800813185b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008131200(long *param_1,long param_2,ulong param_3,ulong param_4,long *param_5)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *local_58;
  ulong *local_28;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (param_4 <= param_3) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800813176c);
    (*pcVar5)();
  }
  local_58 = (ulong *)(*(long *)(*(long *)(param_2 + 0x40) + 0x40) + (param_3 >> 0x1e & 0x1ff) * 8);
  do {
    uVar8 = param_3 + 0x40000000 & 0xffffffffc0000000;
    uVar9 = *local_58;
    if (param_4 - 1 <= uVar8 - 1) {
      uVar8 = param_4;
    }
    if (uVar9 != 0) {
      if (((uint)uVar9 >> 1 & 1) == 0) {
        FUN_ffffff8008142340(local_58);
      }
      else {
        local_28 = (ulong *)(((uVar9 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                             (param_3 >> 0x15 & 0x1ff) * 8 | 0xffffffc000000000);
        do {
          uVar9 = param_3 + 0x200000 & 0xffffffffffe00000;
          if (uVar8 - 1 <= uVar9 - 1) {
            uVar9 = uVar8;
          }
          if (*local_28 != 0) {
            if (((uint)*local_28 >> 1 & 1) != 0) {
              lVar10 = *param_1;
LAB_ffffff8008131324:
              local_10 = 0;
              local_8 = 0;
              bVar4 = false;
              puVar19 = (ulong *)(((*local_28 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                                  (param_3 >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
              lVar1 = ((*local_28 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 +
                      -0x40ffffffd0;
              FUN_ffffff8008683b40();
              uVar14 = param_3;
              do {
                param_3 = uVar14 + 0x1000;
                uVar18 = *puVar19;
                if (uVar18 != 0) {
                  if ((uVar18 & 0x400000000000001) == 0) {
                    if ((param_5 == (long *)0x0) || (*(char *)((long)param_5 + 0x19) != '\0')) {
                      uVar11 = uVar18 >> 2 & 0x3f;
                      if (uVar11 < 0x1e) {
                        local_8 = CONCAT44(local_8._4_4_,(int)local_8 + -1);
                      }
                      else if ((int)uVar11 - 0x1eU < 2) {
                        lVar13 = ((uVar18 >> 8 & 0x3ffffffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) *
                                 0x40;
                        puVar17 = (ulong *)(lVar13 + -0x4100000000);
                        if ((*(ulong *)(lVar13 + -0x40ffffffe0) & 1) == 0) {
                          puVar16 = puVar17;
                        }
                        else {
                          puVar16 = (ulong *)(*(ulong *)(lVar13 + -0x40ffffffe0) - 1);
                        }
                        if ((*puVar16 & 1) == 0) {
                    /* WARNING: Does not return */
                          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008131748);
                          (*pcVar5)();
                        }
                        iVar7 = 1;
                        puVar16 = puVar17;
                        if ((*(ulong *)(lVar13 + -0x40ffffffe0) & 1) != 0) {
                          puVar16 = (ulong *)(*(ulong *)(lVar13 + -0x40ffffffe0) - 1);
                        }
                        if ((puVar16[1] & 1) == 0) {
                          if ((*(ulong *)(lVar13 + -0x40ffffffe0) & 1) != 0) {
                            puVar17 = (ulong *)(*(ulong *)(lVar13 + -0x40ffffffe0) - 1);
                          }
                          iVar7 = 0;
                          if ((*puVar17 & 0x100000) != 0) {
                            iVar7 = 3;
                          }
                        }
                        *(int *)((long)&local_10 + (long)iVar7 * 4) =
                             *(int *)((long)&local_10 + (long)iVar7 * 4) + -1;
                      }
                      iVar7 = FUN_ffffff8008149428();
                      if (iVar7 == 0) {
                        FUN_ffffff800812f390(param_2,uVar14,uVar18,0);
                      }
                      *puVar19 = 0;
                    }
                  }
                  else {
                    puVar17 = (ulong *)FUN_ffffff8008130a68(param_2,uVar14,uVar18);
                    if (((puVar17 == (ulong *)0x0 || param_5 == (long *)0x0) ||
                        (lVar13 = *param_5, lVar13 == 0)) ||
                       (lVar12 = FUN_ffffff800811f120(), lVar13 == lVar12)) {
                      Hint_Prefetch(puVar19,2,0,1);
                      do {
                        uVar18 = *puVar19;
                        cVar6 = '\x01';
                        bVar3 = (bool)ExclusiveMonitorPass(puVar19,0x10);
                        if (bVar3) {
                          *puVar19 = 0;
                          cVar6 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar6 != '\0');
                      param_1[0x11] = uVar14;
                      uVar11 = param_1[2];
                      if (uVar14 < (ulong)param_1[2]) {
                        uVar11 = uVar14;
                      }
                      uVar2 = param_1[3];
                      if ((ulong)param_1[3] < param_3) {
                        uVar2 = param_3;
                      }
                      param_1[2] = uVar11;
                      param_1[3] = uVar2;
                      if (puVar17 != (ulong *)0x0) {
                        puVar16 = puVar17;
                        if ((puVar17[4] & 1) != 0) {
                          puVar16 = (ulong *)(puVar17[4] - 1);
                        }
                        if ((puVar16[1] & 1) == 0) {
                          if (((uVar18 >> 0x37 & 1) != 0) ||
                             ((uVar18 & 0x8000000000080) == 0x8000000000000)) {
                            if ((param_5 != (long *)0x0) && ((char)param_5[3] != '\0'))
                            goto joined_r0xffffff80081315d0;
                            bVar4 = true;
                            FUN_ffffff800810b730(puVar17);
                          }
                          if ((((uint)uVar18 >> 10 & 1) != 0) &&
                             (((uint)*(undefined8 *)(param_2 + 0x50) >> 0xf & 1) == 0)) {
                            FUN_ffffff8008110be0(puVar17);
                          }
                        }
                        iVar7 = 1;
                        puVar16 = puVar17;
                        if ((puVar17[4] & 1) != 0) {
                          puVar16 = (ulong *)(puVar17[4] - 1);
                        }
                        if ((puVar16[1] & 1) == 0) {
                          puVar16 = puVar17;
                          if ((puVar17[4] & 1) != 0) {
                            puVar16 = (ulong *)(puVar17[4] - 1);
                          }
                          iVar7 = 0;
                          if ((*puVar16 & 0x100000) != 0) {
                            iVar7 = 3;
                          }
                        }
                        *(int *)((long)&local_10 + (long)iVar7 * 4) =
                             *(int *)((long)&local_10 + (long)iVar7 * 4) + -1;
                        FUN_ffffff800813cf88(puVar17,0);
                        if ((((uint)*puVar17 >> 0x10 & 1) == 0) && ((puVar17[4] & 1) == 0)) {
                          if (-1 < (int)puVar17[3] + 1) goto LAB_ffffff80081315a0;
LAB_ffffff800813161c:
                          FUN_ffffff800812f390(param_2,uVar14,uVar18,puVar17);
                          iVar7 = (int)param_1[0x12];
                          if (iVar7 == 0) goto LAB_ffffff80081315a8;
LAB_ffffff8008131638:
                          if (iVar7 == 0x1000) goto LAB_ffffff80081315b0;
                        }
                        else {
                          iVar7 = FUN_ffffff800811ea50(puVar17);
                          if (iVar7 < 0) goto LAB_ffffff800813161c;
LAB_ffffff80081315a0:
                          iVar7 = (int)param_1[0x12];
                          if (iVar7 != 0) goto LAB_ffffff8008131638;
LAB_ffffff80081315a8:
                          *(undefined4 *)(param_1 + 0x12) = 0x1000;
LAB_ffffff80081315b0:
                          cVar6 = FUN_ffffff8008130018(param_1,puVar17);
                          if (cVar6 == '\0') goto joined_r0xffffff80081315d0;
                        }
                        bVar4 = true;
                        lVar13 = sp_el0;
                        lVar13 = *(long *)(lVar13 + 0x358);
                        goto joined_r0xffffff8008131658;
                      }
                    }
                  }
                }
joined_r0xffffff80081315d0:
                if (uVar9 == param_3) goto LAB_ffffff80081315d4;
                puVar19 = puVar19 + 1;
                uVar14 = param_3;
              } while( true );
            }
            FUN_ffffff8008142388(local_28);
          }
          param_3 = uVar9;
LAB_ffffff80081316ac:
          local_28 = local_28 + 1;
        } while (uVar8 != param_3);
      }
    }
    local_58 = local_58 + 1;
    if (param_4 == uVar8) {
      if (((*(byte *)(param_1 + 4) & 1) == 0) && (uVar8 = param_1[3], uVar8 != 0)) {
        uVar9 = *(long *)(*param_1 + 0x2d0) << 0x30;
        if (uVar8 - param_1[2] < 0x400001) {
          uVar14 = uVar9 | (ulong)param_1[2] >> 0xc;
          uVar9 = uVar9 | uVar8 >> 0xc;
          DataSynchronizationBarrier(2,2,0);
          if (uVar14 < uVar9) {
            do {
              TLBI_VALE1IS(uVar14);
              if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) != 0) {
                TLBI_VALE1IS(uVar14 | 0x1000000000000);
              }
              uVar14 = uVar14 + 1;
            } while (uVar9 != uVar14);
          }
        }
        else {
          DataSynchronizationBarrier(2,2,0);
          TLBI_ASIDE1IS(uVar9);
          if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) != 0) {
            TLBI_ASIDE1IS(uVar9 | 0x1000000000000);
          }
        }
        DataSynchronizationBarrier(2,3,0);
        if ((*(byte *)(param_1 + 4) & 1) == 0) {
          puVar19 = (ulong *)sp_el0;
          lVar10 = 0x8000000000;
          if ((*puVar19 & 0x400000) != 0) {
            lVar10 = 0x100000000;
          }
          param_1[2] = lVar10;
          param_1[3] = 0;
        }
        else {
          param_1[2] = -1;
          param_1[3] = -1;
        }
      }
      return;
    }
    param_3 = uVar8;
  } while( true );
LAB_ffffff80081315d4:
  lVar13 = sp_el0;
  puVar17 = (ulong *)0x0;
  lVar13 = *(long *)(lVar13 + 0x358);
joined_r0xffffff8008131658:
  if (lVar10 == lVar13) {
    FUN_ffffff80081300d8(lVar10);
  }
  lVar13 = 0;
  plVar15 = (long *)(lVar10 + 0x2a0);
  do {
    iVar7 = *(int *)((long)&local_10 + lVar13);
    if (iVar7 != 0) {
      Hint_Prefetch(plVar15,2,0,1);
      do {
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar3) {
          *plVar15 = *plVar15 + (long)iVar7;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    lVar13 = lVar13 + 4;
    plVar15 = plVar15 + 1;
  } while (lVar13 != 0x10);
  if (!bVar4) {
    FUN_ffffff8008683fb8(lVar1);
    goto LAB_ffffff80081316ac;
  }
  FUN_ffffff800812f208(param_1);
  FUN_ffffff8008683fb8(lVar1);
  FUN_ffffff800812f1a0(param_1);
  if (puVar17 != (ulong *)0x0) {
    uVar18 = param_1[0x11];
    *(undefined4 *)(param_1 + 0x12) = 0x1000;
    uVar14 = param_1[2];
    if (uVar18 < (ulong)param_1[2]) {
      uVar14 = uVar18;
    }
    uVar11 = param_1[3];
    if ((ulong)param_1[3] < uVar18 + 0x1000) {
      uVar11 = uVar18 + 0x1000;
    }
    param_1[2] = uVar14;
    param_1[3] = uVar11;
    FUN_ffffff8008130018(param_1,puVar17);
  }
  if (uVar9 == param_3) goto LAB_ffffff80081316ac;
  goto LAB_ffffff8008131324;
}

