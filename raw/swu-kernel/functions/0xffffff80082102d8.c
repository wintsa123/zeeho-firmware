// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80082102d8
// address: 0xffffff80082102d8
// body: available
// range: 0xffffff80082102d8-0xffffff8008210a83 inclusive
// range: 0xffffff8008210a88-0xffffff8008210b03 inclusive
// range: 0xffffff8008210b08-0xffffff8008210bbb inclusive
// range: 0xffffff8008210bc0-0xffffff8008210c43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082102d8(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  uint *puVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  long *plVar18;
  undefined8 uVar19;
  int iVar20;
  ulong uVar21;
  int iVar22;
  int iVar23;
  uint *puVar24;
  uint local_38;
  int local_24;
  int local_20 [8];
  
  lVar2 = param_1 + 1000;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar2);
  uVar7 = FUN_ffffff8008222070(param_1,1);
  uVar21 = (ulong)uVar7;
  if (uVar7 != 0) goto LAB_ffffff80082104c4;
  plVar13 = (long *)FUN_ffffff800820fd48(*(undefined8 *)(param_1 + 0x418));
  *(long **)(param_1 + 0x430) = plVar13;
  *(long **)(param_1 + 0x438) = plVar13;
  if (plVar13 != (long *)0x0) {
    iVar22 = 1;
    if (((uint)plVar13[2] >> 1 & 1) != 0) goto LAB_ffffff80082103c4;
LAB_ffffff800821035c:
    plVar18 = (long *)*plVar13;
    iVar8 = (int)plVar13[5];
    plVar13[2] = plVar13[2] | 2;
    *(undefined4 *)((long)plVar13 + 0x2c) = 0;
    if (plVar18 != (long *)0x0) {
      do {
        iVar8 = iVar8 + 1;
        do {
          if (*(int *)((long)plVar18 + 0x24) <= iVar8) goto LAB_ffffff80082103b0;
          lVar16 = (long)iVar8;
          iVar8 = iVar8 + 1;
        } while ((plVar18[lVar16 * 4 + 9] == 0) ||
                ((*(ulong *)(plVar18[lVar16 * 4 + 9] + 0x10) & 1) == 0));
        plVar18 = (long *)FUN_ffffff800820fd48();
        if (plVar18 == (long *)0x0) break;
LAB_ffffff80082103b0:
        plVar13[1] = (long)plVar18;
        iVar22 = iVar22 + 1;
        plVar13 = plVar18;
        if (((uint)plVar18[2] >> 1 & 1) == 0) goto LAB_ffffff800821035c;
LAB_ffffff80082103c4:
        lVar16 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_get_znodes_to_commit_ffffff80086b9ca8,0x27f,
                   *(undefined4 *)(lVar16 + 0x408));
        FUN_ffffff8008271810();
        *(undefined4 *)((long)plVar13 + 0x2c) = 0;
        plVar18 = (long *)*plVar13;
        iVar8 = (int)plVar13[5];
        plVar13[2] = plVar13[2] | 2;
        if (plVar18 == (long *)0x0) break;
      } while( true );
    }
    plVar13[1] = *(long *)(param_1 + 0x430);
    if (*(long *)(param_1 + 0x9b0) != (long)iVar22) {
      lVar16 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_get_znodes_to_commit_ffffff80086b9ca8,0x28c,
                 *(undefined4 *)(lVar16 + 0x408));
      FUN_ffffff8008271810();
    }
    if (iVar22 != 0) {
      iVar23 = *(int *)(param_1 + 0xa54);
      *(undefined4 *)(param_1 + 0x470) = 0;
      *(undefined4 *)(param_1 + 0x474) = 0;
      iVar8 = 0;
      if (iVar23 != 0) {
        iVar8 = (*(int *)(param_1 + 0x984) - *(int *)(param_1 + 0x460)) / iVar23;
      }
      iVar17 = 0;
      if (iVar23 != 0) {
        iVar17 = *(int *)(param_1 + 0x984) / iVar23;
      }
      iVar8 = iVar22 - iVar8;
      if (iVar8 < 0) {
        iVar8 = 0;
      }
      uVar7 = 0;
      if (iVar17 != 0) {
        uVar7 = (iVar8 + iVar17 + -1) / iVar17;
      }
      if (uVar7 != 0) {
        lVar16 = FUN_ffffff8008150d68
                           (-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2,
                            0x2400040);
        *(long *)(param_1 + 0x468) = lVar16;
        if (lVar16 == 0) {
LAB_ffffff8008210c3c:
          uVar21 = 0xfffffff4;
LAB_ffffff80082104b0:
          FUN_ffffff800820fdd8(param_1);
          FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x468));
          *(undefined8 *)(param_1 + 0x468) = 0;
          goto LAB_ffffff80082104c4;
        }
        uVar12 = 0;
        if (0 < (int)uVar7) {
          do {
            uVar12 = uVar12 + 1;
            uVar11 = FUN_ffffff800820f358(param_1);
            uVar21 = (ulong)uVar11;
            if ((int)uVar11 < 0) {
              if (uVar11 != 0xffffffe4) goto LAB_ffffff80082104b0;
              goto LAB_ffffff8008210834;
            }
            iVar8 = *(int *)(param_1 + 0x470);
            *(int *)(param_1 + 0x470) = iVar8 + 1;
            *(uint *)(*(long *)(param_1 + 0x468) + (long)iVar8 * 4) = uVar11;
          } while (uVar7 != uVar12);
        }
        if ((((DAT_ffffff8008abc780 >> 1 & 1) != 0) ||
            ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) >> 1 & 1) != 0)) &&
           (uVar21 = FUN_ffffff800827e210(), (uVar21 & 7) == 0)) {
LAB_ffffff8008210834:
          uVar7 = *(int *)(param_1 + 0x9d0) + 1;
          puVar14 = (uint *)FUN_ffffff8008150d68
                                      (-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 |
                                       (ulong)uVar7 << 2,0x2400040);
          *(uint **)(param_1 + 0x440) = puVar14;
          if (puVar14 == (uint *)0x0) goto LAB_ffffff8008210c3c;
          puVar24 = puVar14;
          while( true ) {
            if (puVar14 + *(int *)(param_1 + 0x9d0) <= puVar24) {
              lVar16 = sp_el0;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff800879d660,s_layout_in_gaps_ffffff80086b9cc0,0x175,
                         *(undefined4 *)(lVar16 + 0x408));
              FUN_ffffff8008271810();
            }
            local_24 = 0;
            uVar7 = FUN_ffffff800820f880(param_1);
            if ((int)uVar7 < 0) break;
            uVar19 = *(undefined8 *)(param_1 + 0x450);
            *puVar24 = uVar7;
            uVar15 = FUN_ffffff8008207630(param_1,uVar7,0,uVar19,0);
            *(undefined4 *)(param_1 + 0x458) = 0;
            if (0xfffffffffffff000 < uVar15) {
              local_38 = (uint)uVar15;
              uVar21 = uVar15 & 0xffffffff;
              goto joined_r0xffffff8008210af0;
            }
            plVar13 = (long *)(uVar15 + 8);
            plVar18 = (long *)*plVar13;
            if (plVar13 == plVar18) {
              iVar8 = 0;
              uVar12 = 0;
            }
            else {
              iVar8 = 0;
              uVar12 = 0;
              do {
                if ((int)plVar18[4] != 9) {
                  lVar16 = sp_el0;
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff800879d660,s_layout_leb_in_gaps_ffffff80086b9cd0,0x104,
                             *(undefined4 *)(lVar16 + 0x408));
                  FUN_ffffff8008271810();
                }
                lVar16 = plVar18[6];
                iVar23 = *(int *)((long)plVar18 + 0x24);
                *(undefined4 *)(plVar18 + 2) = *(undefined4 *)(lVar16 + 0x28);
                *(undefined4 *)((long)plVar18 + 0x14) = *(undefined4 *)(lVar16 + 0x2c);
                uVar11 = FUN_ffffff8008206398
                                   (param_1,plVar18 + 2,*(undefined2 *)(lVar16 + 0x1a),uVar7,iVar23)
                ;
                if ((int)uVar11 < 0) {
LAB_ffffff8008210a88:
                  uVar21 = (ulong)uVar11;
                  FUN_ffffff80082075b0(uVar15);
                  goto LAB_ffffff80082105d4;
                }
                if (uVar11 == 0) {
                  lVar16 = *(long *)(param_1 + 0x478);
                  while (lVar16 != 0) {
                    if ((int)uVar7 < *(int *)(lVar16 + 0x18)) {
LAB_ffffff8008210a60:
                      lVar16 = *(long *)(lVar16 + 0x10);
                    }
                    else {
                      if ((int)uVar7 <= *(int *)(lVar16 + 0x18)) {
                        if (iVar23 < *(int *)(lVar16 + 0x1c)) goto LAB_ffffff8008210a60;
                        if (iVar23 <= *(int *)(lVar16 + 0x1c)) goto LAB_ffffff8008210968;
                      }
                      lVar16 = *(long *)(lVar16 + 8);
                    }
                  }
                }
                else {
                  if (uVar11 == 1) {
LAB_ffffff8008210968:
                    local_24 = local_24 + ((int)plVar18[5] + 7U & 0xfffffff8);
                  }
                  uVar11 = FUN_ffffff800820fe88
                                     (param_1,uVar7,uVar12,*(undefined4 *)((long)plVar18 + 0x24),
                                      &local_24);
                  if ((int)uVar11 < 0) goto LAB_ffffff8008210a88;
                  iVar8 = iVar8 + uVar11;
                  uVar12 = *(int *)((long)plVar18 + 0x24) + (int)plVar18[5] + 7U & 0xfffffff8;
                }
                plVar18 = (long *)*plVar18;
              } while (plVar13 != plVar18);
            }
            FUN_ffffff80082075b0(uVar15);
            *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0x984);
            uVar12 = FUN_ffffff800820fe88
                               (param_1,uVar7,uVar12,*(undefined4 *)(param_1 + 0x984),&local_24);
            if ((int)uVar12 < 0) {
              uVar21 = (ulong)uVar12;
              goto LAB_ffffff80082105d4;
            }
            if (iVar8 + uVar12 == 0) {
              local_38 = FUN_ffffff8008215ac8(param_1,uVar7,local_20);
              if (local_38 != 0) {
                uVar21 = (ulong)local_38;
                goto joined_r0xffffff8008210af0;
              }
              local_38 = 0;
              if (local_20[0] == *(int *)(param_1 + 0x984)) {
                local_38 = FUN_ffffff80082172c0
                                     (param_1,uVar7,local_20[0] - *(int *)(param_1 + 0x458),local_24
                                      ,0,0,0);
                uVar21 = (ulong)local_38;
                goto joined_r0xffffff8008210af0;
              }
            }
            else {
              local_38 = FUN_ffffff80082172c0
                                   (param_1,uVar7,
                                    *(int *)(param_1 + 0x984) - *(int *)(param_1 + 0x458),local_24,0
                                    ,0,0);
              uVar21 = (ulong)local_38;
              if (local_38 == 0) {
                uVar7 = FUN_ffffff80081ffde8
                                  (param_1,uVar7,*(undefined8 *)(param_1 + 0x450),
                                   *(undefined4 *)(param_1 + 0x458));
                local_38 = iVar8 + uVar12;
                if (uVar7 != 0) {
                  local_38 = uVar7;
                }
                uVar21 = (ulong)local_38;
              }
joined_r0xffffff8008210af0:
              if ((int)local_38 < 0) goto LAB_ffffff80082105d4;
            }
            iVar22 = iVar22 - local_38;
            puVar24 = puVar24 + 1;
            iVar23 = *(int *)(param_1 + 0xa54);
            iVar8 = 0;
            if (iVar23 != 0) {
              iVar8 = (*(int *)(param_1 + 0x984) - *(int *)(param_1 + 0x460)) / iVar23;
            }
            iVar17 = 0;
            if (iVar23 != 0) {
              iVar17 = *(int *)(param_1 + 0x984) / iVar23;
            }
            iVar8 = iVar22 - iVar8;
            if (iVar8 < 0) {
              iVar8 = 0;
            }
            iVar23 = 0;
            if (iVar17 != 0) {
              iVar23 = (iVar8 + iVar17 + -1) / iVar17;
            }
            if (iVar23 <= *(int *)(param_1 + 0x470)) goto LAB_ffffff8008210618;
            puVar14 = *(uint **)(param_1 + 0x440);
          }
          uVar21 = (ulong)uVar7;
LAB_ffffff80082105d4:
          if ((int)uVar21 != -0x1c) {
            FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x440));
            *(undefined8 *)(param_1 + 0x440) = 0;
            goto LAB_ffffff80082104b0;
          }
          if (((DAT_ffffff8008abc780 >> 1 & 1) == 0) &&
             ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) >> 1 & 1) == 0)) {
            FUN_ffffff8008223a40(param_1,s_out_of_space_ffffff800879f040);
            FUN_ffffff8008220b68(param_1,param_1 + 0xa00);
            FUN_ffffff80082210b0(param_1);
          }
LAB_ffffff8008210618:
          *puVar24 = 0xffffffff;
        }
      }
      plVar13 = *(long **)(param_1 + 0x438);
      if (plVar13 != (long *)0x0) {
        iVar17 = *(int *)(param_1 + 0x96c);
        iVar8 = 0;
        iVar20 = *(int *)((long)plVar13 + 0x24);
        iVar22 = *(int *)(param_1 + 0x460);
        iVar23 = *(int *)(param_1 + 0x45c);
        uVar7 = *(int *)(param_1 + 0x974) + (iVar17 + 0xc) * *(int *)(param_1 + 0x970) + 0x1bU &
                -*(int *)(param_1 + 0x974);
        if (*(int *)(param_1 + 0x984) < iVar22 + iVar20 * (iVar17 + 0xc) + 0x1c) {
          iVar23 = -1;
        }
        uVar12 = uVar7;
LAB_ffffff8008210674:
        iVar10 = (iVar17 + 0xc) * iVar20 + 0x1c;
        if (iVar23 == -1) goto LAB_ffffff800821077c;
LAB_ffffff8008210688:
        lVar16 = *plVar13;
        iVar17 = iVar22 + iVar8;
        *(int *)(plVar13 + 6) = iVar23;
        *(int *)((long)plVar13 + 0x34) = iVar17;
        *(int *)(plVar13 + 7) = iVar10;
        if (lVar16 == 0) goto LAB_ffffff80082107bc;
LAB_ffffff800821069c:
        lVar16 = lVar16 + (long)(int)plVar13[5] * 0x20;
        *(int *)(lVar16 + 0x50) = iVar23;
        *(int *)(lVar16 + 0x54) = iVar17;
        *(int *)(lVar16 + 0x58) = iVar10;
        do {
          uVar11 = iVar10 + 7U & 0xfffffff8;
          plVar18 = (long *)(param_1 + 0x9b0);
          *(long *)(param_1 + 0xa40) = *(long *)(param_1 + 0xa40) + (long)(int)uVar11;
          Hint_Prefetch(plVar18,2,0,1);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar18,0x10);
            if (bVar6) {
              *plVar18 = *plVar18 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          plVar13 = (long *)plVar13[1];
          iVar10 = iVar10 + iVar8;
          iVar8 = iVar8 + uVar11;
          if (plVar13 == *(long **)(param_1 + 0x430)) {
LAB_ffffff80082104ec:
            uVar7 = *(int *)(param_1 + 0x974) + -1 + iVar10 & -*(int *)(param_1 + 0x974);
            iVar22 = uVar7 + iVar22;
            uVar7 = FUN_ffffff8008217418
                              (param_1,iVar23,*(int *)(param_1 + 0x984) - iVar22,uVar7 - iVar8,0,0);
            uVar21 = (ulong)uVar7;
            if (uVar7 != 0) goto LAB_ffffff80082104b0;
            *(int *)(*(long *)(param_1 + 0xe28) + 0x68) = iVar23;
            *(int *)(*(long *)(param_1 + 0xe28) + 0x6c) = iVar22;
            break;
          }
          iVar17 = *(int *)(param_1 + 0x96c);
          iVar20 = *(int *)((long)plVar13 + 0x24);
          iVar1 = (iVar17 + 0xc) * iVar20 + 0x1c;
          if (iVar1 == 0) goto LAB_ffffff80082104ec;
          uVar12 = uVar12 - uVar11;
          iVar4 = *(int *)(param_1 + 0x984);
          iVar3 = iVar22 + iVar8 + iVar1;
          if ((iVar3 <= iVar4 && uVar12 != 0) && (iVar4 < iVar3 || -1 < (int)uVar12))
          goto LAB_ffffff8008210674;
          if (((int)uVar12 < 1) && (iVar3 <= iVar4)) {
            uVar12 = uVar7;
          }
          else {
            uVar12 = *(int *)(param_1 + 0x974) + -1 + iVar10 & -*(int *)(param_1 + 0x974);
          }
          iVar22 = iVar22 + uVar12;
          if (iVar4 < iVar22 + iVar1) {
            uVar11 = FUN_ffffff8008217418(param_1,iVar23,iVar4 - iVar22,uVar12 - iVar8,0,0);
            uVar21 = (ulong)uVar11;
            if (uVar11 != 0) goto LAB_ffffff80082104b0;
            iVar23 = -1;
            iVar20 = *(int *)((long)plVar13 + 0x24);
            iVar17 = *(int *)(param_1 + 0x96c);
          }
          iVar8 = iVar8 - uVar12;
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          uVar12 = uVar7 - iVar8;
          iVar10 = (iVar17 + 0xc) * iVar20 + 0x1c;
          if (iVar23 != -1) goto LAB_ffffff8008210688;
LAB_ffffff800821077c:
          iVar23 = *(int *)(param_1 + 0x474);
          if (*(int *)(param_1 + 0x470) <= iVar23) {
            uVar21 = 0xffffffe4;
            FUN_ffffff80082239b8(param_1,s_out_of_space_ffffff800879f040);
            goto LAB_ffffff80082104b0;
          }
          *(int *)(param_1 + 0x474) = iVar23 + 1;
          iVar17 = 0;
          iVar8 = 0;
          iVar22 = 0;
          iVar23 = *(int *)(*(long *)(param_1 + 0x468) + (long)iVar23 * 4);
          lVar16 = *plVar13;
          *(int *)(plVar13 + 6) = iVar23;
          *(undefined4 *)((long)plVar13 + 0x34) = 0;
          *(int *)(plVar13 + 7) = iVar10;
          uVar12 = uVar7;
          if (lVar16 != 0) goto LAB_ffffff800821069c;
LAB_ffffff80082107bc:
          *(int *)(param_1 + 0x420) = iVar23;
          *(int *)(param_1 + 0x424) = iVar17;
          *(int *)(param_1 + 0x428) = iVar10;
        } while( true );
      }
      if (*(long *)(param_1 + 0x9b0) != 0) {
        lVar16 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_ubifs_tnc_start_commit_ffffff80086b9ce8,0x2f8,
                   *(undefined4 *)(lVar16 + 0x408));
        FUN_ffffff8008271810();
      }
      uVar7 = FUN_ffffff800820fdd8(param_1);
      uVar21 = (ulong)uVar7;
      if (uVar7 != 0) goto LAB_ffffff80082104c4;
    }
  }
  FUN_ffffff8008204850(param_1);
  uVar19 = *(undefined8 *)(param_1 + 0x418);
  *param_2 = *(undefined8 *)(param_1 + 0x410);
  param_2[1] = uVar19;
  uVar19 = *(undefined8 *)(param_1 + 0x428);
  param_2[2] = *(undefined8 *)(param_1 + 0x420);
  param_2[3] = uVar19;
  uVar7 = FUN_ffffff800820f748(param_1);
  uVar21 = (ulong)uVar7;
  if (uVar7 == 0) {
    FUN_ffffff8008683b40(param_1 + 0x9c0);
    iVar22 = *(int *)(param_1 + 0xa28);
    iVar8 = FUN_ffffff800820d558(param_1);
    if (iVar22 != iVar8) {
      lVar16 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_tnc_start_commit_ffffff80086b9ce8,0x30d,
                 *(undefined4 *)(lVar16 + 0x408));
      FUN_ffffff8008271810();
    }
    *(undefined8 *)(param_1 + 0xa18) = 0;
    *(undefined8 *)(param_1 + 0xa20) = *(undefined8 *)(param_1 + 0xa40);
    uVar9 = FUN_ffffff800820d558(param_1);
    *(undefined4 *)(param_1 + 0xa28) = uVar9;
    FUN_ffffff8008683fb8(param_1 + 0x9c0);
    FUN_ffffff8008681908(lVar2);
    return 0;
  }
LAB_ffffff80082104c4:
  FUN_ffffff8008681908(lVar2);
  return uVar21;
}

