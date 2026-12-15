// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x168 处的操作。
// rea decompile_all
// name: FUN_ffffff800839b870
// address: 0xffffff800839b870
// body: available
// range: 0xffffff800839b870-0xffffff800839b8fb inclusive
// range: 0xffffff800839b900-0xffffff800839ba43 inclusive
// range: 0xffffff800839ba48-0xffffff800839baa3 inclusive
// range: 0xffffff800839baa8-0xffffff800839bd4b inclusive
// range: 0xffffff800839bd50-0xffffff800839bd7b inclusive
// range: 0xffffff800839bd80-0xffffff800839bdab inclusive
// range: 0xffffff800839bdb0-0xffffff800839c0e3 inclusive
// range: 0xffffff800839c0e8-0xffffff800839c12b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800839b870
              (long param_1,undefined4 param_2,uint param_3,int param_4,undefined8 *param_5,
              long *param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  uint *puVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_5 + 5);
  if ((int)uVar2 < 1) {
    return -0x16;
  }
  iVar9 = *(int *)(param_5 + 7);
  if (0 < iVar9) {
    puVar14 = (uint *)param_5[6];
    uVar3 = *(uint *)(param_1 + 0x1d4);
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = *puVar14 / uVar3;
    }
    if (*puVar14 != uVar6 * uVar3) {
      return -0x16;
    }
    if (uVar2 <= uVar6) {
      return -0x16;
    }
    puVar1 = puVar14 + ((ulong)(iVar9 - 1) + 1) * 5;
    while (puVar14 = puVar14 + 5, puVar1 != puVar14) {
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = *puVar14 / uVar3;
      }
      if (*puVar14 != uVar6 * uVar3) {
        return -0x16;
      }
      if (uVar2 <= uVar6) {
        return -0x16;
      }
    }
  }
  iVar8 = 0;
  if ((param_4 != 0) && (iVar8 = FUN_ffffff800867ee30(param_4,0,iVar9,0,0,0), iVar8 < 0)) {
    FUN_ffffff8008371700
              (*(undefined8 *)(param_1 + 0x48),s_Failed_to_allocate_IRQs___d_ffffff80087babe8,iVar8)
    ;
    return iVar8;
  }
  lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x1a0);
  if (lVar10 == 0) {
    return -0xc;
  }
  if (0x3fffffffffffffff < (ulong)(long)*(int *)(param_5 + 5)) {
    uVar12 = *(undefined8 *)(lVar10 + 0x188);
    iVar9 = -0xc;
    *(undefined8 *)(lVar10 + 0x168) = 0;
    goto LAB_ffffff800839bab4;
  }
  lVar11 = FUN_ffffff8008150d68((long)*(int *)(param_5 + 5) << 2,0x24080c0);
  *(long *)(lVar10 + 0x168) = lVar11;
  if (lVar11 != 0) {
    if (0x3fffffffffffffff < (ulong)(long)*(int *)(param_5 + 5)) {
      iVar9 = -0xc;
      uVar12 = *(undefined8 *)(lVar10 + 0x188);
      *(undefined8 *)(lVar10 + 0x170) = 0;
      goto LAB_ffffff800839bab4;
    }
    lVar11 = FUN_ffffff8008150d68((long)*(int *)(param_5 + 5) << 2,0x24080c0);
    *(long *)(lVar10 + 0x170) = lVar11;
    if (lVar11 != 0) {
      if (0x3fffffffffffffff < (ulong)(long)*(int *)(param_5 + 5)) {
        iVar9 = -0xc;
        uVar12 = *(undefined8 *)(lVar10 + 0x188);
        *(undefined8 *)(lVar10 + 0x178) = 0;
        goto LAB_ffffff800839bab4;
      }
      lVar11 = FUN_ffffff8008150d68((long)*(int *)(param_5 + 5) << 2,0x24080c0);
      *(long *)(lVar10 + 0x178) = lVar11;
      if (lVar11 != 0) {
        if (*(int *)(param_5 + 3) != 0) {
          if (0x3fffffffffffffff < (ulong)(long)*(int *)(param_5 + 5)) {
            iVar9 = -0xc;
            uVar12 = *(undefined8 *)(lVar10 + 0x188);
            *(undefined8 *)(lVar10 + 0x180) = 0;
            goto LAB_ffffff800839bab4;
          }
          lVar11 = FUN_ffffff8008150d68((long)*(int *)(param_5 + 5) << 2,0x24080c0);
          *(long *)(lVar10 + 0x180) = lVar11;
          if (lVar11 == 0) goto LAB_ffffff800839c054;
        }
        iVar9 = *(int *)((long)param_5 + 0x3c);
        if (iVar9 != 0) {
          if (0x3fffffffffffffff < (ulong)(long)iVar9) {
            iVar9 = -0xc;
            uVar12 = *(undefined8 *)(lVar10 + 0x188);
            *(undefined8 *)(lVar10 + 400) = 0;
            goto LAB_ffffff800839bab4;
          }
          lVar11 = FUN_ffffff8008150d68((long)iVar9 << 2,0x24080c0);
          *(long *)(lVar10 + 400) = lVar11;
          if (lVar11 == 0) goto LAB_ffffff800839c054;
          if (0x3fffffffffffffff < (ulong)(long)*(int *)((long)param_5 + 0x3c)) {
            uVar12 = 0;
            iVar9 = -0xc;
            *(undefined8 *)(lVar10 + 0x188) = 0;
            goto LAB_ffffff800839bab4;
          }
          lVar11 = FUN_ffffff8008150d68((long)*(int *)((long)param_5 + 0x3c) << 2,0x24080c0);
          *(long *)(lVar10 + 0x188) = lVar11;
          if (lVar11 == 0) {
            uVar12 = 0;
            iVar9 = -0xc;
            goto LAB_ffffff800839bab4;
          }
        }
        FUN_ffffff8008270600(lVar10 + 0x28,0,0x110);
        *(long *)(lVar10 + 0x138) = param_1;
        *(undefined8 **)(lVar10 + 0x140) = param_5;
        *(code **)(lVar10 + 0x48) = FUN_ffffff800839ad70;
        *(code **)(lVar10 + 0x50) = FUN_ffffff800839add0;
        *(code **)(lVar10 + 0x98) = FUN_ffffff800839af50;
        *(code **)(lVar10 + 0xa0) = FUN_ffffff800839b840;
        *(code **)(lVar10 + 0x90) = FUN_ffffff800839ae30;
        *(code **)(lVar10 + 0xa8) = FUN_ffffff800839b418;
        uVar12 = *param_5;
        iVar9 = *(int *)(param_5 + 4);
        *(int *)(lVar10 + 0x148) = iVar8;
        *(undefined4 *)(lVar10 + 0x158) = param_2;
        *(undefined8 *)(lVar10 + 0x30) = uVar12;
        if (iVar9 == 0) {
          iVar9 = 1;
        }
        *(int *)(lVar10 + 0x198) = iVar9;
        iVar9 = *(int *)(param_5 + 8);
        if (iVar9 == 0) {
          iVar9 = 1;
        }
        *(int *)(lVar10 + 0x19c) = iVar9;
        if (((*(char *)(param_1 + 0x22c) == '\0') && (*(int *)(param_1 + 0x1d4) == 1)) &&
           (*(int *)(lVar10 + 0x198) == 1)) {
          uVar13 = *(ulong *)(param_1 + 0x70);
          if (uVar13 != 0) {
            uVar7 = 0;
            if (uVar13 != 0) {
              uVar7 = 0xffffffffffffffff / uVar13;
            }
            if (uVar7 < (ulong)(long)*(int *)(param_5 + 5)) {
              *(undefined8 *)(lVar10 + 0x160) = 0;
              goto LAB_ffffff800839c054;
            }
          }
          lVar11 = FUN_ffffff8008150d68((long)*(int *)(param_5 + 5) * uVar13,0x24000c0);
          *(long *)(lVar10 + 0x160) = lVar11;
          if (lVar11 == 0) goto LAB_ffffff800839c054;
        }
        FUN_ffffff8008071340(lVar10,s__d_>lock_ffffff80087bac08,&DAT_ffffff8008ad02f8);
        iVar17 = *(int *)(param_5 + 7);
        iVar9 = 0;
        if (0 < iVar17) {
          do {
            lVar11 = (long)iVar9;
            iVar9 = iVar9 + 1;
            uVar2 = 0;
            if (*(uint *)(param_1 + 0x1d4) != 0) {
              uVar2 = *(uint *)(param_5[6] + lVar11 * 0x14) / *(uint *)(param_1 + 0x1d4);
            }
            *(uint *)(*(long *)(lVar10 + 0x178) + (ulong)uVar2 * 4) =
                 *(uint *)(*(long *)(lVar10 + 0x178) + (ulong)uVar2 * 4) |
                 *(uint *)(param_5[6] + lVar11 * 0x14 + 4);
            iVar17 = *(int *)(param_5 + 7);
          } while (iVar9 < iVar17);
        }
        iVar16 = 0;
        if (0 < *(int *)(param_5 + 5)) {
          do {
            lVar11 = (long)iVar16;
            *(undefined4 *)(*(long *)(lVar10 + 0x170) + lVar11 * 4) =
                 *(undefined4 *)(*(long *)(lVar10 + 0x178) + lVar11 * 4);
            iVar17 = *(int *)((long)param_5 + 0xc) +
                     iVar16 * *(int *)(param_1 + 0x1d4) * *(int *)(lVar10 + 0x198);
            if ((*(byte *)((long)param_5 + 0x24) >> 1 & 1) == 0) {
              iVar9 = *(int *)(*(long *)(lVar10 + 0x140) + 0x10);
              if (iVar9 == 0) {
                uVar4 = *(undefined4 *)(*(long *)(lVar10 + 0x170) + lVar11 * 4);
                iVar9 = FUN_ffffff8008395490(param_1,iVar17,uVar4,uVar4,0,0,0);
              }
              else {
                uVar4 = *(undefined4 *)(*(long *)(lVar10 + 0x170) + lVar11 * 4);
                iVar9 = FUN_ffffff8008395490
                                  (*(undefined8 *)(lVar10 + 0x138),
                                   (iVar9 - *(int *)(*(long *)(lVar10 + 0x140) + 0xc)) + iVar17,
                                   uVar4,uVar4,0,0,0);
              }
            }
            else {
              uVar2 = *(uint *)(*(long *)(lVar10 + 0x170) + lVar11 * 4);
              iVar9 = FUN_ffffff8008395490(param_1,iVar17,uVar2,~uVar2,0,0,0);
            }
            if (iVar9 != 0) goto LAB_ffffff800839be90;
            if ((*(byte *)((long)param_5 + 0x24) & 1) != 0) {
              iVar9 = FUN_ffffff8008393ba8
                                (param_1,*(int *)(param_5 + 1) +
                                         iVar16 * *(int *)(param_1 + 0x1d4) *
                                         *(int *)(lVar10 + 0x198),
                                 *(long *)(lVar10 + 0x168) + lVar11 * 4);
              if (iVar9 != 0) {
                FUN_ffffff8008371618
                          (*(undefined8 *)(param_1 + 0x48),
                           s_Failed_to_read_IRQ_status___d_ffffff80087bab10,iVar9);
                uVar12 = *(undefined8 *)(lVar10 + 0x188);
                goto LAB_ffffff800839bab4;
              }
              uVar2 = *(uint *)(*(long *)(lVar10 + 0x168) + lVar11 * 4);
              if (uVar2 != 0) {
                if ((*(int *)((long)param_5 + 0x14) != 0) ||
                   ((*(byte *)((long)param_5 + 0x24) >> 2 & 1) != 0)) {
                  iVar17 = *(int *)((long)param_5 + 0x14) +
                           iVar16 * *(int *)(param_1 + 0x1d4) * *(int *)(lVar10 + 0x198);
                  if ((*(byte *)((long)param_5 + 0x24) >> 3 & 1) == 0) {
                    iVar9 = FUN_ffffff8008395630
                                      (param_1,iVar17,
                                       uVar2 & *(uint *)(*(long *)(lVar10 + 0x170) + lVar11 * 4));
                  }
                  else {
                    iVar9 = FUN_ffffff8008395630
                                      (param_1,iVar17,
                                       ~(uVar2 & *(uint *)(*(long *)(lVar10 + 0x170) + lVar11 * 4)))
                    ;
                  }
                  if (iVar9 != 0) {
                    FUN_ffffff8008371618
                              (*(undefined8 *)(param_1 + 0x48),
                               s_Failed_to_ack_0x_x___d_ffffff80087bab30,iVar17,iVar9);
                    uVar12 = *(undefined8 *)(lVar10 + 0x188);
                    goto LAB_ffffff800839bab4;
                  }
                }
              }
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < *(int *)(param_5 + 5));
          lVar11 = *(long *)(lVar10 + 0x180);
          if ((lVar11 != 0) && (0 < *(int *)(param_5 + 5))) {
            iVar16 = 0;
            while( true ) {
              lVar15 = (long)iVar16;
              *(undefined4 *)(lVar11 + lVar15 * 4) =
                   *(undefined4 *)(*(long *)(lVar10 + 0x178) + lVar15 * 4);
              iVar17 = *(int *)(param_5 + 3) +
                       iVar16 * *(int *)(param_1 + 0x1d4) * *(int *)(lVar10 + 0x198);
              if ((*(byte *)((long)param_5 + 0x24) >> 4 & 1) == 0) {
                iVar9 = FUN_ffffff8008395490
                                  (param_1,iVar17,
                                   *(undefined4 *)(*(long *)(lVar10 + 0x178) + lVar15 * 4),
                                   *(undefined4 *)(*(long *)(lVar10 + 0x180) + lVar15 * 4),0,0,0);
              }
              else {
                iVar9 = FUN_ffffff8008395490
                                  (param_1,iVar17,
                                   *(undefined4 *)(*(long *)(lVar10 + 0x178) + lVar15 * 4),0,0,0,0);
              }
              iVar16 = iVar16 + 1;
              if (iVar9 != 0) goto LAB_ffffff800839be90;
              if (*(int *)(param_5 + 5) <= iVar16) break;
              lVar11 = *(long *)(lVar10 + 0x180);
            }
          }
          iVar17 = *(int *)(param_5 + 7);
        }
        iVar9 = *(int *)((long)param_5 + 0x3c);
        if (iVar9 != 0) {
          if (0 < iVar17) {
            iVar9 = 0;
            do {
              lVar11 = param_5[6] + (long)iVar9 * 0x14;
              iVar9 = iVar9 + 1;
              uVar2 = 0;
              if (*(uint *)(param_1 + 0x1d4) != 0) {
                uVar2 = *(uint *)(lVar11 + 8) / *(uint *)(param_1 + 0x1d4);
              }
              *(uint *)(*(long *)(lVar10 + 400) + (ulong)uVar2 * 4) =
                   *(uint *)(*(long *)(lVar10 + 400) + (ulong)uVar2 * 4) |
                   *(uint *)(lVar11 + 0xc) | *(uint *)(lVar11 + 0x10);
              iVar17 = *(int *)(param_5 + 7);
            } while (iVar9 < iVar17);
            iVar9 = *(int *)((long)param_5 + 0x3c);
          }
          if (0 < iVar9) {
            iVar17 = 0;
            do {
              iVar16 = *(int *)(*(long *)(lVar10 + 400) + (long)iVar17 * 4);
              if (iVar16 != 0) {
                uVar12 = 0xff;
                iVar5 = *(int *)((long)param_5 + 0x1c) +
                        iVar17 * *(int *)(param_1 + 0x1d4) * *(int *)(lVar10 + 0x19c);
                if ((*(byte *)((long)param_5 + 0x24) >> 6 & 1) == 0) {
                  uVar12 = 0;
                }
                iVar9 = FUN_ffffff8008395490(param_1,iVar5,iVar16,uVar12,0,0,0);
                if (iVar9 != 0) {
                  FUN_ffffff8008371618
                            (*(undefined8 *)(param_1 + 0x48),
                             s_Failed_to_set_type_in_0x_x___x_ffffff80087bac40,iVar5,iVar9);
                  uVar12 = *(undefined8 *)(lVar10 + 0x188);
                  goto LAB_ffffff800839bab4;
                }
                iVar9 = *(int *)((long)param_5 + 0x3c);
              }
              iVar17 = iVar17 + 1;
            } while (iVar17 < iVar9);
            iVar17 = *(int *)(param_5 + 7);
          }
        }
        if (iVar8 == 0) {
          lVar15 = *(long *)(*(long *)(param_1 + 0x48) + 0x230);
          lVar11 = lVar15 + 0x20;
          if (lVar15 == 0) {
            lVar11 = 0;
          }
          lVar11 = FUN_ffffff8008083928(lVar11,iVar17,iVar17,0,&DAT_ffffff80086ec5b0,lVar10);
          *(long *)(lVar10 + 0x150) = lVar11;
        }
        else {
          lVar11 = FUN_ffffff8008084120
                             (*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x230),iVar17,iVar8,0,
                              &DAT_ffffff80086ec5b0,lVar10);
          *(long *)(lVar10 + 0x150) = lVar11;
        }
        if (lVar11 == 0) {
          iVar9 = -0xc;
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x48),s_Failed_to_create_IRQ_domain_ffffff80087bac60)
          ;
          uVar12 = *(undefined8 *)(lVar10 + 0x188);
        }
        else {
          iVar9 = FUN_ffffff800807f180
                            (param_2,0,FUN_ffffff800839b048,(long)(int)(param_3 | 0x2000),*param_5,
                             lVar10);
          if (iVar9 == 0) {
            *param_6 = lVar10;
            return 0;
          }
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x48),
                     s_Failed_to_request_IRQ__d_for__s__ffffff80087bac80,param_2,*param_5,iVar9);
          uVar12 = *(undefined8 *)(lVar10 + 0x188);
        }
        goto LAB_ffffff800839bab4;
      }
    }
  }
LAB_ffffff800839c054:
  iVar9 = -0xc;
  uVar12 = *(undefined8 *)(lVar10 + 0x188);
LAB_ffffff800839bab4:
  FUN_ffffff8008151e68(uVar12);
  FUN_ffffff8008151e68(*(undefined8 *)(lVar10 + 400));
  FUN_ffffff8008151e68(*(undefined8 *)(lVar10 + 0x180));
  FUN_ffffff8008151e68(*(undefined8 *)(lVar10 + 0x178));
  FUN_ffffff8008151e68(*(undefined8 *)(lVar10 + 0x170));
  FUN_ffffff8008151e68(*(undefined8 *)(lVar10 + 0x168));
  FUN_ffffff8008151e68(*(undefined8 *)(lVar10 + 0x160));
  FUN_ffffff8008151e68(lVar10);
  return iVar9;
LAB_ffffff800839be90:
  FUN_ffffff8008371618
            (*(undefined8 *)(param_1 + 0x48),s_Failed_to_set_masks_in_0x_x___d_ffffff80087bac18,
             iVar17,iVar9);
  uVar12 = *(undefined8 *)(lVar10 + 0x188);
  goto LAB_ffffff800839bab4;
}

