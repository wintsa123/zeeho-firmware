// 功能：功能未能确认；可见对 caseD_a7、DataMemoryBarrier 的调用。
// rea decompile_all
// name: switchD_ffffff80080ea234::caseD_7d
// address: 0xffffff800816b228
// body: available
// range: 0xffffff800816b228-0xffffff800816b32b inclusive
// range: 0xffffff800816b330-0xffffff800816b56b inclusive
// range: 0xffffff800816b570-0xffffff800816b6c3 inclusive
// range: 0xffffff800816b6c8-0xffffff800816b6e3 inclusive
// range: 0xffffff800816b6e8-0xffffff800816b72b inclusive
// range: 0xffffff800816b730-0xffffff800816b753 inclusive
// range: 0xffffff800816b758-0xffffff800816b7ab inclusive
// range: 0xffffff800816b7b0-0xffffff800816b8e3 inclusive
// range: 0xffffff800816b8e8-0xffffff800816b8f3 inclusive
// range: 0xffffff800816b8f8-0xffffff800816b90b inclusive
// range: 0xffffff800816b910-0xffffff800816ba43 inclusive
// range: 0xffffff800816ba48-0xffffff800816bcb3 inclusive
// range: 0xffffff800816bcb8-0xffffff800816bdfb inclusive
// range: 0xffffff800816be00-0xffffff800816be9b inclusive
// range: 0xffffff800816bea0-0xffffff800816beab inclusive
// range: 0xffffff800816beb0-0xffffff800816c113 inclusive
// range: 0xffffff800816c11c-0xffffff800816c12f inclusive
// range: 0xffffff800816c138-0xffffff800816c147 inclusive
// range: 0xffffff800816c14c-0xffffff800816c1a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong switchD_ffffff80080ea234::caseD_7d(long *param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  code *pcVar7;
  bool bVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  ulong uVar16;
  undefined8 *******pppppppuVar17;
  uint *puVar18;
  long lVar19;
  long lVar20;
  ushort *puVar21;
  uint uVar22;
  undefined8 ******ppppppuVar23;
  uint uVar24;
  long lVar25;
  uint uVar26;
  long lVar27;
  ushort local_84;
  uint local_80;
  long local_70;
  uint *local_60;
  uint local_38;
  uint local_34;
  long local_30;
  long local_28;
  uint *local_20;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 uStack_14;
  undefined8 *******local_10;
  undefined8 *******pppppppuStack_8;
  
  FUN_ffffff8008014090();
  local_38 = 0;
  uVar12 = FUN_ffffff800815d918();
  if (0xfffffffffffff000 < uVar12) {
    return uVar12;
  }
  uVar22 = *param_2;
  *(uint *)(uVar12 + 0x40) = uVar22;
  if ((uVar22 >> 0x16 & 1) != 0) {
    iVar11 = caseD_a7(param_1,param_3 | 2,&local_18);
    if (iVar11 == 0) {
      iVar11 = FUN_ffffff8008180418(CONCAT44(uStack_14,CONCAT22(uStack_16,local_18)));
      if (iVar11 == 0) {
        ppppppuVar23 = local_10[6];
        iVar11 = FUN_ffffff8008167998(*param_1,ppppppuVar23,3);
        if (iVar11 == 0) {
          if (ppppppuVar23[4][0x15] == (undefined8 ****)0x0) {
            iVar11 = -0x5f;
          }
          else {
            pppppppuVar17 = (undefined8 *******)FUN_ffffff80081769a0(local_10,&DAT_ffffff80086a9800)
            ;
            if (pppppppuVar17 == (undefined8 *******)0x0) {
              iVar11 = -0xc;
            }
            else {
              FUN_ffffff8008173cd8(local_10);
              local_10 = pppppppuVar17;
              iVar11 = (*(code *)ppppppuVar23[4][0x15])
                                 (ppppppuVar23,pppppppuVar17,(short)param_2[1]);
              if ((iVar11 == 0) &&
                 (iVar11 = FUN_ffffff8008169248(&local_18,0,*param_2), iVar11 == 0)) {
                *(ulong *)(uVar12 + 0x10) = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
                iVar11 = FUN_ffffff8008158120(uVar12,pppppppuVar17,0,&local_38);
                if (iVar11 == 0) {
                  iVar11 = FUN_ffffff8008159178(uVar12);
                  if (iVar11 == 0) {
                    if ((*param_2 >> 7 & 1) == 0) {
                      lVar25 = *(long *)(uVar12 + 0x20);
                      FUN_ffffff8008683b40(lVar25 + 0x80);
                      *(ulong *)(lVar25 + 0x98) = *(ulong *)(lVar25 + 0x98) | 0x400;
                      FUN_ffffff8008683fb8(lVar25 + 0x80);
                    }
                  }
                  else {
                    FUN_ffffff800815d7d8(uVar12);
                  }
                }
              }
            }
          }
        }
        FUN_ffffff80081805c8(CONCAT44(uStack_14,CONCAT22(uStack_16,local_18)));
      }
      FUN_ffffff8008173cd8(local_10);
      FUN_ffffff8008180028(CONCAT44(uStack_14,CONCAT22(uStack_16,local_18)));
    }
    goto LAB_ffffff800816b438;
  }
  if ((uVar22 >> 0x15 & 1) == 0) {
    uVar13 = FUN_ffffff8008168600(param_1);
    if (0xfffffffffffff000 < uVar13) {
      FUN_ffffff800815dbc0(uVar12);
      return uVar13;
    }
    while( true ) {
      uVar14 = FUN_ffffff800816a300(uVar13,param_1);
      uVar13 = uVar14 & 0xffffffff;
      if ((int)uVar14 != 0) break;
      uVar10 = *(uint *)(param_1 + 7);
      uVar22 = *param_2;
      uVar26 = param_2[2];
      *(uint *)(param_1 + 7) = uVar10 & 0xffffffef;
      uVar24 = uVar22 >> 9 & 1;
      lVar25 = param_1[1];
      uVar10 = uVar10 & 0xffffffef | param_2[3];
      *(uint *)(param_1 + 7) = uVar10;
      if (*(int *)((long)param_1 + 0x44) == 0) {
        if ((uVar22 >> 6 & 1) == 0) {
          if (*(char *)(param_1[3] + (ulong)*(uint *)((long)param_1 + 0x14)) != '\0') {
            *(uint *)(param_1 + 7) = uVar10 | 3;
          }
          uVar14 = FUN_ffffff8008169a98(param_1,&local_28,&local_30,&local_34);
          if (0 < (int)uVar14) {
LAB_ffffff800816b36c:
            if ((int)param_1[9] == 0) {
LAB_ffffff800816b3c4:
              uVar10 = *(uint *)(param_1 + 7);
              if ((*local_20 & 0x700000) == 0x600000 && (uVar10 & 1) == 1) {
                if ((uVar10 >> 6 & 1) != 0) goto LAB_ffffff800816b714;
LAB_ffffff800816b3f8:
                uVar14 = FUN_ffffff8008169e08(param_1,&local_28,local_30);
                if ((int)uVar14 != 0) goto LAB_ffffff800816b408;
                uVar10 = *(uint *)(param_1 + 7);
              }
              if ((uVar10 >> 6 & 1) == 0) {
                FUN_ffffff8008173cd8(param_1[1]);
                if (*param_1 == local_28) {
                  lVar19 = *param_1;
                  goto LAB_ffffff800816b55c;
                }
                FUN_ffffff8008180028();
              }
              lVar19 = local_28;
            }
            else {
              uVar10 = (int)param_1[9] - 1;
              lVar20 = param_1[10];
              *(uint *)(param_1 + 9) = uVar10;
              lVar27 = (ulong)uVar10 * 0x30;
              lVar19 = lVar20 + lVar27;
              if (*(code **)(lVar19 + 0x10) != (code *)0x0) {
                (**(code **)(lVar19 + 0x10))(*(undefined8 *)(lVar19 + 0x18));
              }
              if ((*(uint *)(param_1 + 7) >> 6 & 1) == 0) {
                FUN_ffffff8008173cd8(*(undefined8 *)(lVar19 + 8));
                FUN_ffffff8008180028(*(undefined8 *)(lVar20 + lVar27));
                goto LAB_ffffff800816b3c4;
              }
              if ((*local_20 & 0x700000) == 0x600000 && (*(uint *)(param_1 + 7) & 1) == 1) {
LAB_ffffff800816b714:
                DataMemoryBarrier(2,1);
                if (local_20[1] == local_34) goto LAB_ffffff800816b3f8;
                uVar13 = 0xfffffff6;
                break;
              }
              lVar19 = local_28;
            }
LAB_ffffff800816b55c:
            *param_1 = lVar19;
            param_1[1] = (long)local_20;
            param_1[6] = local_30;
            *(uint *)((long)param_1 + 0x3c) = local_34;
            goto LAB_ffffff800816b2e8;
          }
          if ((int)uVar14 == 0) {
            lVar19 = param_1[6];
            if (lVar19 != *(long *)(lVar25 + 0x30)) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800816bf7c);
              (*pcVar7)();
            }
            if ((*(uint *)(param_1 + 7) >> 6 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800816bf80);
              (*pcVar7)();
            }
            if ((uVar22 & 0x243) == 0) {
              bVar8 = false;
            }
            else {
              iVar11 = FUN_ffffff8008180418(*param_1);
              bVar8 = iVar11 == 0;
              lVar19 = *(long *)(lVar25 + 0x30);
            }
            FUN_ffffff8008681d60(lVar19 + 0xa0);
            local_80 = *param_2;
            local_60 = (uint *)param_1[1];
            local_84 = (ushort)param_2[1];
            local_70 = *(long *)((long)local_60 + 0x30);
            local_18 = 0;
            uStack_16 = 0;
            if ((*(uint *)(local_70 + 0xc) >> 4 & 1) == 0) goto switchD_ffffff80080ea234_caseD_79;
            uVar10 = 0xfffffffe;
            local_10 = &local_10;
            pppppppuStack_8 = &local_10;
LAB_ffffff800816b988:
            FUN_ffffff8008071a08(*(long *)(lVar25 + 0x30) + 0xa0);
            if ((int)uVar10 < 1) goto LAB_ffffff800816b9a4;
            goto LAB_ffffff800816b698;
          }
LAB_ffffff800816beb0:
          uVar13 = uVar14 & 0xffffffff;
        }
        else {
          uVar14 = FUN_ffffff8008169d78(param_1);
          if ((int)uVar14 != 0) goto LAB_ffffff800816b408;
          if (*(char *)(param_1[3] + (ulong)*(uint *)((long)param_1 + 0x14)) == '\0') {
            if ((uVar22 & 0x243) == 0) {
              bVar8 = false;
            }
            else {
              iVar11 = FUN_ffffff8008180418(*param_1);
              bVar8 = iVar11 == 0;
            }
            FUN_ffffff8008681dc8(*(long *)(lVar25 + 0x30) + 0xa0);
            local_80 = *param_2;
            local_60 = (uint *)param_1[1];
            local_84 = (ushort)param_2[1];
            local_70 = *(long *)((long)local_60 + 0x30);
            local_18 = 0;
            uStack_16 = 0;
            if ((*(uint *)(local_70 + 0xc) >> 4 & 1) == 0) {
switchD_ffffff80080ea234_caseD_79:
              uStack_16 = 0;
              local_18 = 0;
              local_38 = local_38 & 0xfffffffe;
              local_10 = &local_10;
              pppppppuStack_8 = &local_10;
              puVar15 = (uint *)FUN_ffffff8008177690(local_60);
              if (puVar15 == (uint *)0x0) goto LAB_ffffff800816bdd8;
              do {
                if (((*puVar15 >> 0x1c & 1) != 0) || ((*puVar15 >> 2 & 1) == 0)) {
LAB_ffffff800816b664:
                  if (*(long *)(puVar15 + 0xc) == 0) {
                    if ((local_80 >> 6 & 1) == 0) {
                      local_60 = (uint *)0x0;
                      if (bVar8 || (local_80 & 0x203) == 0) goto LAB_ffffff800816bbbc;
                    }
                    else {
                      if (((uint)*(undefined8 *)
                                  (*(long *)(*(long *)((long)local_60 + 0x30) + 0x28) + 0x50) >>
                           0x10 & 1) == 0) {
                        uVar9 = FUN_ffffff8008193970();
                        local_84 = local_84 & (uVar9 ^ 0xffff);
                      }
                      if (bVar8) {
                        lVar19 = sp_el0;
                        if ((*(int *)(*(long *)(lVar19 + 0x5c0) + 0x1c) == -1) ||
                           (*(int *)(*(long *)(lVar19 + 0x5c0) + 0x20) == -1)) {
                          local_60 = (uint *)0xffffffb5;
                        }
                        else {
                          uVar10 = FUN_ffffff8008167998
                                             (*param_1,*(undefined8 *)(param_1[1] + 0x30),3);
                          local_60 = (uint *)(ulong)uVar10;
                          if (uVar10 == 0) goto LAB_ffffff800816bbbc;
                        }
                        uVar10 = local_80 >> 7 & 1;
                      }
                      else {
                        uVar10 = local_80 & 0x280;
                        local_60 = (uint *)0xffffffe2;
                      }
                      local_80 = local_80 & 0xffffffbf;
                      if (uVar10 == 0) {
LAB_ffffff800816bbbc:
                        if (*(long *)(*(long *)(local_70 + 0x20) + 0xa0) != 0) {
                          lVar19 = *(long *)(param_1[1] + 0x30);
                          uVar3 = *(uint *)(param_1 + 7);
                          *(undefined8 *)(uVar12 + 0x18) = 0xffffffffffffffff;
                          uVar10 = local_80 & 0xfffffdff;
                          if ((~local_80 & 0xc0) != 0) {
                            uVar10 = local_80;
                          }
                          *(long *)(uVar12 + 0x10) = *param_1;
                          uVar2 = uVar10 | 0x4000;
                          if ((uVar3 & 2) == 0) {
                            uVar2 = uVar10;
                          }
                          uVar10 = (**(code **)(*(long *)(lVar19 + 0x20) + 0xa0))
                                             (lVar19,puVar15,uVar12,uVar2 - ((uVar2 & 3) == 3),
                                              local_84,&local_38);
                          if ((*puVar15 >> 0x1c & 1) != 0) {
                            FUN_ffffff8008683b40(puVar15 + 0x16);
                            FUN_ffffff8008174f38(puVar15);
                            FUN_ffffff8008683fb8(puVar15 + 0x16);
                          }
                          if (uVar10 == 0) {
                            if ((local_38 & 1) == 0) {
                              uVar10 = param_2[2];
                            }
                            else {
                              if ((uVar2 >> 6 & 1) == 0) {
                    /* WARNING: Does not return */
                                pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800816c148);
                                (*pcVar7)();
                              }
                              FUN_ffffff80081a3920
                                        (lVar19,0x100,*(undefined8 *)(puVar15 + 0xc),2,
                                         *(undefined8 *)(puVar15 + 10),0);
                              uVar10 = 0;
                            }
                            uVar10 = FUN_ffffff8008169248(uVar12 + 0x10,uVar10,uVar2);
                            if (0 < (int)uVar10) {
                    /* WARNING: Does not return */
                              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800816c114);
                              (*pcVar7)();
                            }
LAB_ffffff800816bc88:
                            FUN_ffffff8008173cd8(puVar15);
                            if (uVar10 != 0xfffffffe) break;
                          }
                          else {
                            if ((int)uVar10 < 1) goto LAB_ffffff800816bc88;
                            if (*(long *)(uVar12 + 0x18) == -1) {
                    /* WARNING: Does not return */
                              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800816c130);
                              (*pcVar7)();
                            }
                            if (*(long *)(uVar12 + 0x18) != 0) {
                              FUN_ffffff8008173cd8(puVar15);
                              puVar15 = *(uint **)(uVar12 + 0x18);
                            }
                            if ((local_38 & 1) != 0) {
                              FUN_ffffff80081a3920
                                        (lVar19,0x100,*(undefined8 *)(puVar15 + 0xc),2,
                                         *(undefined8 *)(puVar15 + 10),0);
                            }
                            if ((*puVar15 & 0x700000) != 0) goto LAB_ffffff800816b66c;
                            FUN_ffffff8008173cd8(puVar15);
                          }
                          if ((uint)local_60 == 0) {
                            local_60._0_4_ = 0xfffffffe;
                          }
                          uVar10 = (uint)local_60;
                          break;
                        }
                      }
                    }
                    if ((*puVar15 >> 0x1c & 1) != 0) {
                      puVar18 = (uint *)(*(code *)**(undefined8 **)(local_70 + 0x20))
                                                  (local_70,puVar15,(int)param_1[7]);
                      if ((*puVar15 >> 0x1c & 1) != 0) {
                        FUN_ffffff8008683b40(puVar15 + 0x16);
                        FUN_ffffff8008174f38(puVar15);
                        FUN_ffffff8008683fb8(puVar15 + 0x16);
                      }
                      if (puVar18 != (uint *)0x0) {
                        if ((uint *)0xfffffffffffff000 < puVar18) goto LAB_ffffff800816bdac;
                        FUN_ffffff8008173cd8(puVar15);
                        puVar15 = puVar18;
                      }
                    }
                    if (*(long *)(puVar15 + 0xc) == 0) {
                      if ((local_80 >> 6 & 1) == 0) {
                        if ((uint)local_60 == 0) goto LAB_ffffff800816b66c;
                        puVar18 = local_60;
                      }
                      else {
                        pcVar7 = *(code **)(*(long *)(local_70 + 0x20) + 0x30);
                        local_38 = local_38 | 1;
                        if (pcVar7 == (code *)0x0) {
                          puVar18 = (uint *)0xfffffff3;
                        }
                        else {
                          uVar14 = (*pcVar7)(local_70,puVar15,local_84,local_80 >> 7 & 1);
                          puVar18 = (uint *)(uVar14 & 0xffffffff);
                          if (((int)uVar14 == 0) &&
                             ((FUN_ffffff80081a3920
                                         (local_70,0x100,*(undefined8 *)(puVar15 + 0xc),2,
                                          *(undefined8 *)(puVar15 + 10),0), (uint)local_60 == 0 ||
                              (puVar18 = local_60, *(long *)(puVar15 + 0xc) != 0))))
                          goto LAB_ffffff800816b66c;
                        }
                      }
LAB_ffffff800816bdac:
                      uVar10 = (uint)puVar18;
                      FUN_ffffff8008173cd8(puVar15);
                      break;
                    }
                  }
LAB_ffffff800816b66c:
                  local_28 = *param_1;
                  local_20 = puVar15;
                  uVar10 = 1;
                  break;
                }
                uVar10 = (*(code *)**(undefined8 **)(puVar15 + 0x18))(puVar15,(int)param_1[7]);
                puVar18 = (uint *)(ulong)uVar10;
                if (0 < (int)uVar10) goto LAB_ffffff800816b664;
                if (uVar10 != 0) goto LAB_ffffff800816bdac;
                FUN_ffffff8008175cd0(puVar15);
                FUN_ffffff8008173cd8(puVar15);
LAB_ffffff800816bdd8:
                puVar15 = (uint *)FUN_ffffff8008176fc0(local_60,param_1 + 2,&local_18);
                uVar10 = (uint)puVar15;
              } while (puVar15 < (uint *)0xfffffffffffff001);
              if ((uVar22 & 0x40) == 0) goto LAB_ffffff800816b988;
            }
            else {
              uVar10 = 0xfffffffe;
              local_10 = &local_10;
              pppppppuStack_8 = &local_10;
            }
            FUN_ffffff8008071a58(*(long *)(lVar25 + 0x30) + 0xa0);
            if ((int)uVar10 < 1) {
LAB_ffffff800816b9a4:
              uVar14 = (ulong)uVar10;
              if (uVar10 != 0) goto LAB_ffffff800816b31c;
              if (((local_38 & 1) != 0) || ((**(ushort **)(uVar12 + 0x20) & 0xf000) != 0x8000)) {
                FUN_ffffff8008159178(uVar12);
                uVar14 = FUN_ffffff8008233468(uVar12,*(undefined8 *)param_1[0x17],param_2[2]);
                iVar11 = (int)uVar14;
                goto joined_r0xffffff800816b9d0;
              }
LAB_ffffff800816b818:
              FUN_ffffff8008159178(uVar12);
              uVar16 = FUN_ffffff8008233468(uVar12,*(undefined8 *)param_1[0x17],param_2[2]);
              uVar14 = uVar16 & 0xffffffff;
              if ((int)uVar16 != 0) goto LAB_ffffff800816b31c;
              if (uVar24 == 0) goto LAB_ffffff800816b7b0;
              lVar25 = *(long *)(*(long *)(uVar12 + 0x18) + 0x30);
              piVar1 = (int *)(lVar25 + 0x148);
              iVar11 = 0;
              goto switchD_ffffff80080ea234_caseD_0;
            }
LAB_ffffff800816b698:
            if ((local_38 & 1) != 0) {
              uVar22 = uVar22 & 0xfffffdff;
              if ((*(uint *)(param_1 + 7) >> 6 & 1) == 0) {
                FUN_ffffff8008173cd8(param_1[1]);
                lVar25 = *param_1;
                if (lVar25 != local_28) {
                  FUN_ffffff8008180028();
                  goto LAB_ffffff800816b6ac;
                }
              }
              else {
LAB_ffffff800816b6ac:
                lVar25 = local_28;
              }
              uVar26 = 0;
              uVar24 = 0;
              *param_1 = lVar25;
              param_1[1] = (long)local_20;
              goto LAB_ffffff800816b7d0;
            }
            if (bVar8) {
              FUN_ffffff80081805c8(*param_1);
            }
            uVar14 = FUN_ffffff8008169378(&local_28,param_1);
            if ((int)uVar14 < 0) goto LAB_ffffff800816beb0;
            if ((*local_20 & 0x700000) == 0) {
              if ((*(uint *)(param_1 + 7) >> 6 & 1) == 0) {
                FUN_ffffff8008173cd8(param_1[1]);
                lVar25 = *param_1;
                if (lVar25 != local_28) {
                  FUN_ffffff8008180028(lVar25);
                  lVar25 = local_28;
                }
              }
              else {
                lVar25 = local_28;
              }
              uVar13 = 0xfffffffe;
              *param_1 = lVar25;
              param_1[1] = (long)local_20;
            }
            else {
              if ((uVar22 & 0xc0) != 0xc0) {
                local_30 = *(long *)(local_20 + 0xc);
                local_34 = 0;
                goto LAB_ffffff800816b36c;
              }
              if ((*(uint *)(param_1 + 7) >> 6 & 1) == 0) {
                FUN_ffffff8008173cd8(param_1[1]);
                lVar25 = *param_1;
                if (lVar25 != local_28) {
                  FUN_ffffff8008180028();
                  lVar25 = local_28;
                }
              }
              else {
                lVar25 = local_28;
              }
              uVar13 = 0xffffffef;
              *param_1 = lVar25;
              param_1[1] = (long)local_20;
            }
          }
          else {
            uVar13 = 0xffffffeb;
          }
        }
        break;
      }
      if (*(int *)((long)param_1 + 0x44) == 3) {
        if (param_1[4] == 0) {
          FUN_ffffff80081668c8(param_1);
          uVar10 = *(uint *)(param_1 + 7);
        }
        if ((uVar10 >> 6 & 1) == 0) {
          uVar14 = FUN_ffffff8008167040(param_1);
          iVar11 = (int)uVar14;
        }
        else {
          uVar14 = FUN_ffffff8008166e28(param_1);
          iVar11 = (int)uVar14;
        }
        if (iVar11 == 0) goto LAB_ffffff800816b2e8;
      }
      else {
LAB_ffffff800816b2e8:
        uVar14 = FUN_ffffff8008169d78(param_1);
        if ((int)uVar14 == 0) {
          puVar15 = (uint *)param_1[1];
          if ((uVar22 >> 6 & 1) == 0) {
            uVar10 = *puVar15;
          }
          else {
            uVar10 = *puVar15;
            if ((uVar10 & 0x600000) == 0x200000) {
              uVar13 = 0xffffffeb;
              bVar8 = false;
              uVar14 = uVar13;
              if ((local_38 >> 1 & 1) != 0) goto LAB_ffffff800816b798;
              break;
            }
            puVar21 = *(ushort **)(puVar15 + 0xc);
            if (((DAT_ffffff80089be938 != 0) || ((*puVar21 & 0xf000) != 0x1000)) &&
               ((DAT_ffffff80089be934 != 0 || ((*puVar21 & 0xf000) != 0x8000)))) {
              uVar9 = **(ushort **)(lVar25 + 0x30);
              if ((((uVar9 >> 9 & 1) != 0) &&
                  (*(int *)(puVar21 + 2) != *(int *)(*(ushort **)(lVar25 + 0x30) + 2))) &&
                 (lVar25 = sp_el0,
                 *(int *)(puVar21 + 2) != *(int *)(*(long *)(lVar25 + 0x5c0) + 0x1c))) {
                uVar14 = 0xfffffff3;
                bVar8 = false;
                if ((uVar9 >> 1 & 1) != 0) goto LAB_ffffff800816b31c;
                if ((uVar9 >> 4 & 1) != 0) {
                  if ((1 < DAT_ffffff80089be938) && ((*puVar21 & 0xf000) == 0x1000))
                  goto LAB_ffffff800816b31c;
                  if ((1 < DAT_ffffff80089be934) && ((*puVar21 & 0xf000) == 0x8000)) {
                    uVar14 = 0xfffffff3;
                    bVar8 = false;
                    goto LAB_ffffff800816b31c;
                  }
                }
              }
            }
          }
          if ((*(uint *)(param_1 + 7) >> 1 & 1) == 0) {
            if ((uVar24 & (uVar10 & 0x700000) == 0x400000) != 0) {
              uVar16 = FUN_ffffff8008180418(*param_1);
              uVar14 = uVar16 & 0xffffffff;
              if ((int)uVar16 == 0) {
                uVar24 = 1;
                bVar8 = true;
                goto LAB_ffffff800816b7d0;
              }
              bVar8 = false;
              goto LAB_ffffff800816b31c;
            }
          }
          else if ((uVar10 & 0x700000) != 0x200000) {
            uVar14 = 0xffffffec;
            bVar8 = false;
            goto LAB_ffffff800816b31c;
          }
          bVar8 = false;
          uVar24 = 0;
LAB_ffffff800816b7d0:
          uVar16 = FUN_ffffff8008169248(param_1,uVar26,uVar22);
          uVar14 = uVar16 & 0xffffffff;
          if ((int)uVar16 == 0) {
            if ((local_38 >> 1 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800816be9c);
              (*pcVar7)();
            }
            lVar25 = sp_el0;
            uVar16 = FUN_ffffff80081591d8(param_1,uVar12,*(undefined8 *)(lVar25 + 0x5c0));
            uVar14 = uVar16 & 0xffffffff;
            if ((int)uVar16 == 0) {
              local_38 = local_38 | 2;
              goto LAB_ffffff800816b818;
            }
          }
          goto LAB_ffffff800816b31c;
        }
      }
LAB_ffffff800816b408:
      if ((int)uVar14 < 1) goto LAB_ffffff800816beb0;
      *(uint *)(param_1 + 7) = *(uint *)(param_1 + 7) & 0xfffff8ff;
      uVar13 = FUN_ffffff8008169870(param_1);
      if (0xfffffffffffff000 < uVar13) break;
    }
    goto LAB_ffffff800816b430;
  }
  iVar11 = caseD_a7(param_1,param_3,&local_18);
  if (iVar11 == 0) {
    lVar25 = sp_el0;
    iVar11 = FUN_ffffff80081591d8(&local_18,uVar12,*(undefined8 *)(lVar25 + 0x5c0));
    FUN_ffffff8008173cd8(local_10);
    FUN_ffffff8008180028(CONCAT44(uStack_14,CONCAT22(uStack_16,local_18)));
    if (iVar11 == 0) {
      return uVar12;
    }
  }
  if ((local_38 >> 1 & 1) != 0) goto LAB_ffffff800816b44c;
  goto LAB_ffffff800816b444;
switchD_ffffff80080ea234_caseD_0:
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar6 = *piVar1;
    if (*piVar1 != iVar11) goto LAB_ffffff800816b87c;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar11 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  iVar6 = iVar11;
LAB_ffffff800816b87c:
  if (iVar11 != iVar6) goto LAB_ffffff800816c0f8;
  lVar19 = *(long *)(uVar12 + 0x18);
  if ((((uint)*(undefined8 *)(*(long *)(*(ushort **)(lVar19 + 0x30) + 0x14) + 0x50) >> 6 & 1) == 0)
     || ((**(ushort **)(lVar19 + 0x30) & 0x408) != 0x400)) {
LAB_ffffff800816b8ac:
    uVar14 = FUN_ffffff8008158190(*(undefined8 *)(uVar12 + 0x10),lVar19,0,0x8060,uVar12);
  }
  else {
    uVar14 = FUN_ffffff80081b3af8(uVar12);
    if ((int)uVar14 == 0) {
      lVar19 = *(long *)(uVar12 + 0x18);
      goto LAB_ffffff800816b8ac;
    }
  }
  piVar1 = (int *)(lVar25 + 0x148);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  iVar11 = (int)uVar14;
joined_r0xffffff800816b9d0:
  uVar14 = uVar14 & 0xffffffff;
  if (iVar11 != 0) goto LAB_ffffff800816b31c;
  goto LAB_ffffff800816b7b0;
LAB_ffffff800816c0f8:
  iVar11 = iVar6;
  if (iVar6 < 0) goto code_r0xffffff800816c100;
  goto switchD_ffffff80080ea234_caseD_0;
code_r0xffffff800816c100:
  uVar14 = 0xffffffe6;
LAB_ffffff800816b31c:
  if ((local_38 >> 1 & 1) != 0) {
LAB_ffffff800816b798:
    FUN_ffffff800815d7d8(uVar12);
  }
  uVar13 = uVar14;
  if (0 < (int)uVar14) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800816b7ac);
    (*pcVar7)();
  }
LAB_ffffff800816b7b0:
  if (bVar8) {
    FUN_ffffff80081805c8(*param_1);
  }
LAB_ffffff800816b430:
  iVar11 = (int)uVar13;
  FUN_ffffff8008166cc0(param_1);
LAB_ffffff800816b438:
  if ((local_38 >> 1 & 1) != 0) {
    if (iVar11 == 0) {
      return uVar12;
    }
    goto LAB_ffffff800816b44c;
  }
  if (iVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800816bebc);
    (*pcVar7)();
  }
LAB_ffffff800816b444:
  FUN_ffffff800815dbc0(uVar12);
LAB_ffffff800816b44c:
  if (iVar11 == -0x206) {
    uVar12 = 0xffffffffffffff8c;
    if ((param_3 & 0x40) != 0) {
      uVar12 = 0xfffffffffffffff6;
    }
  }
  else {
    uVar12 = (ulong)iVar11;
  }
  return uVar12;
}

