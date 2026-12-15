// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800860debc
// address: 0xffffff800860debc
// body: available
// range: 0xffffff800860debc-0xffffff800860e0a3 inclusive
// range: 0xffffff800860e0a8-0xffffff800860e0e3 inclusive
// range: 0xffffff800860e0e8-0xffffff800860e28b inclusive
// range: 0xffffff800860e290-0xffffff800860e32b inclusive
// range: 0xffffff800860e330-0xffffff800860e35b inclusive
// range: 0xffffff800860e360-0xffffff800860e483 inclusive
// range: 0xffffff800860e488-0xffffff800860e743 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800860debc(long param_1,long param_2,ulong param_3)

{
  int *piVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *puVar15;
  ushort *puVar16;
  undefined8 uVar17;
  undefined2 *puVar18;
  long lVar19;
  uint uVar20;
  undefined8 *puVar21;
  long lVar22;
  short *psVar23;
  ulong uVar24;
  long lVar25;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar22 = *(long *)(param_1 + 0x20);
  if ((*(uint *)(param_2 + 0x48) & 1) != 0) {
    return -0x5f;
  }
  if (((*(uint *)(param_2 + 0x48) & 0x7fff9fbf) != 0) || (0x400 < param_3 - 4)) {
    return -0x16;
  }
  FUN_ffffff80084c5920(lVar22,0);
  iVar8 = (int)param_3;
  switch(*(undefined2 *)(lVar22 + 0x2fc)) {
  case 0:
  case 1:
    lVar14 = *(long *)(lVar22 + 0x2d0);
    if (lVar14 == 0) {
      local_4 = -0x4d;
      break;
    }
    if ((*(ulong *)(lVar14 + 0x40) & 1) == 0) {
      local_4 = -100;
      break;
    }
    lVar19 = FUN_ffffff80084c5400(lVar22,param_3 + 8,*(uint *)(param_2 + 0x48) & 0x40,&local_4);
    if (lVar19 == 0) {
      if (local_4 != 0) break;
    }
    else {
      *(int *)(lVar19 + 0xb8) = *(int *)(lVar19 + 0xb8) + 8;
      *(long *)(lVar19 + 200) = *(long *)(lVar19 + 200) + 8;
    }
    if (*(int *)(lVar22 + 0x1ac) == 0) {
      local_4 = 0;
LAB_ffffff800860e17c:
      if (*(char *)(lVar22 + 0x222) == '\0') {
        if (lVar19 == 0) break;
        uVar17 = FUN_ffffff80084cdec8(lVar19,param_3 & 0xffffffff);
        uVar11 = FUN_ffffff8008282cb8(uVar17,param_3,param_2 + 0x10);
        if (param_3 == uVar11) {
          *(undefined1 *)(lVar19 + 0x28) = **(undefined1 **)(lVar19 + 200);
          FUN_ffffff80084cc610(lVar19,1);
          if (*(short *)(lVar22 + 0x2fc) == 1) {
            if ((byte)(*(char *)(lVar19 + 0x28) - 1U) < 3) {
LAB_ffffff800860e50c:
              FUN_ffffff80084c9238(lVar14 + 0xa00,lVar19);
              FUN_ffffff800803bec0(4,*(undefined8 *)(lVar14 + 0x650),lVar14 + 0x868);
              local_4 = iVar8;
              break;
            }
LAB_ffffff800860e4bc:
            local_4 = -0x16;
          }
          else {
            if (*(char *)(lVar19 + 0x28) == '\x01') {
              uVar3 = **(ushort **)(lVar19 + 200);
              uVar20 = (uint)(uVar3 >> 10);
              if ((uVar20 < 6) &&
                 ((1 << (ulong)(uVar3 & 0x1f) &
                  *(uint *)((long)(int)uVar20 * 0x10 + ((ulong)(uVar3 >> 5) & 3) * 4 + -0x7ff78f28b4
                           )) != 0)) {
                *(ushort *)(lVar19 + 0x30) = uVar3;
              }
              else {
                cVar7 = FUN_ffffff800802b418(0xd);
                if (cVar7 == '\0') goto LAB_ffffff800860e4ec;
                *(ushort *)(lVar19 + 0x30) = uVar3;
                if (uVar20 == 0x3f) goto LAB_ffffff800860e50c;
              }
              *(byte *)(lVar19 + 0x32) = *(byte *)(lVar19 + 0x32) | 1;
              FUN_ffffff80084c9238(lVar14 + 0xa18,lVar19);
              FUN_ffffff800803bec0(4,*(undefined8 *)(lVar14 + 0x650),lVar14 + 0x848);
              local_4 = iVar8;
              break;
            }
            cVar7 = FUN_ffffff800802b418(0xd);
            if (cVar7 != '\0') {
              if (1 < (byte)(*(char *)(lVar19 + 0x28) - 2U)) goto LAB_ffffff800860e4bc;
              goto LAB_ffffff800860e50c;
            }
LAB_ffffff800860e4ec:
            local_4 = -1;
          }
        }
        else {
          local_4 = -0xe;
        }
      }
      else {
        local_4 = -0x68;
      }
    }
    else {
      piVar1 = (int *)(lVar22 + 0x1ac);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        local_4 = *piVar1;
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 0;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      local_4 = -local_4;
      if (local_4 == 0) goto LAB_ffffff800860e17c;
    }
    FUN_ffffff80084c9b70(lVar19);
    break;
  case 2:
    local_4 = -0x5f;
    break;
  default:
    FUN_ffffff8008681820(&DAT_ffffff8008a78198);
    for (puVar21 = DAT_ffffff8008a781c0; (undefined8 **)puVar21 != &DAT_ffffff8008a781c0;
        puVar21 = (undefined8 *)*puVar21) {
      if (*(short *)(puVar21 + 2) == *(short *)(lVar22 + 0x2fc)) {
        if (puVar21 != (undefined8 *)0x0) {
          if (param_3 < 6) {
            iVar8 = -0x16;
          }
          else {
            puVar10 = (ushort *)FUN_ffffff8008150d68(param_3,0x24000c0);
            if (puVar10 == (ushort *)0x0) {
              iVar8 = -0xc;
            }
            else {
              uVar11 = FUN_ffffff8008282cb8(puVar10,param_3,param_2 + 0x10);
              if (param_3 == uVar11) {
                uVar3 = puVar10[2];
                uVar11 = (ulong)uVar3;
                if (uVar11 == param_3 - 6) {
                  uVar4 = *puVar10;
                  uVar24 = (ulong)uVar4;
                  uVar5 = puVar10[1];
                  if (*(short *)(puVar21 + 2) == 3) {
                    lVar14 = FUN_ffffff80084cc840(uVar3 + 0xe,0x2080020,0,0xffffffff);
                    if (lVar14 != 0) {
                      *(long *)(lVar14 + 200) = *(long *)(lVar14 + 200) + 8;
                      *(int *)(lVar14 + 0xb8) = *(int *)(lVar14 + 0xb8) + 8;
                      uVar2 = *(undefined4 *)(lVar22 + 0x308);
                      puVar15 = (undefined4 *)FUN_ffffff80084cdec8(lVar14,4);
                      *puVar15 = uVar2;
                      puVar16 = (ushort *)FUN_ffffff80084cdec8(lVar14,2);
                      *puVar16 = uVar4;
                      uVar17 = FUN_ffffff80084cdec8(lVar14,uVar3);
                      FUN_ffffff8008270300(uVar17,puVar10 + 3,uVar11);
                      uVar17 = FUN_ffffff8008099c60(0);
                      *(undefined8 *)(lVar14 + 0x10) = uVar17;
                      puVar18 = (undefined2 *)FUN_ffffff80084d0e60(lVar14,6);
                      puVar18[1] = uVar5;
                      *puVar18 = 0x10;
                      puVar18[2] = (short)*(undefined4 *)(lVar14 + 0x78) + -6;
                      FUN_ffffff800860dd98(2,lVar14,0,0);
                      FUN_ffffff80084c9b70(lVar14);
                    }
                  }
                  if ((ulong)uVar4 < (ulong)puVar21[3]) {
                    lVar19 = puVar21[4];
                    lVar25 = uVar24 * 0x18;
                    lVar14 = lVar19 + lVar25;
                    if (*(long *)(lVar19 + lVar25) != 0) {
                      if (((*(ulong *)(lVar22 + 0x300) & 1) == 0) &&
                         (((uint)*(undefined8 *)(lVar14 + 0x10) >> 2 & 1) == 0)) {
                        iVar8 = FUN_ffffff80086272a8(lVar22,uVar5,uVar24,0x14);
                      }
                      else {
                        if (uVar5 == 0xffff) {
                          uVar20 = 1;
                          lVar12 = 0;
                          uVar13 = *(ulong *)(lVar14 + 0x10);
                          goto LAB_ffffff800860e24c;
                        }
                        lVar12 = FUN_ffffff80085f1c68(uVar5);
                        if (lVar12 == 0) {
                          iVar8 = FUN_ffffff80086272a8(lVar22,uVar5,uVar24,0x11);
                        }
                        else {
                          if ((((*(ulong *)(lVar12 + 0xf08) & 1) == 0) &&
                              (((uint)*(undefined8 *)(lVar12 + 0xf08) >> 1 & 1) == 0)) &&
                             (uVar13 = *(ulong *)(lVar12 + 0xf08) >> 0xb, uVar20 = (uint)uVar13 & 1,
                             (uVar13 & 1) == 0)) {
                            if (((uint)*(undefined8 *)(lVar12 + 0xf08) >> 10 & 1) == 0) {
                              uVar13 = *(ulong *)(lVar14 + 0x10);
                            }
                            else {
                              uVar13 = *(ulong *)(lVar14 + 0x10);
                              if (((uint)uVar13 >> 3 & 1) == 0) goto LAB_ffffff800860e4d0;
                            }
LAB_ffffff800860e24c:
                            if (((uint)(uVar13 >> 1) & 1) == uVar20) {
                              if ((uVar13 & 1) == 0) {
                                if (uVar11 == *(ulong *)(lVar14 + 8)) goto LAB_ffffff800860e690;
                              }
                              else if (*(ulong *)(lVar14 + 8) <= uVar11) {
LAB_ffffff800860e690:
                                if (lVar12 == 0) {
                                  iVar9 = (**(code **)(lVar19 + lVar25))(lVar22,0,puVar10 + 3,uVar3)
                                  ;
                                  if (iVar9 < 0) {
                                    iVar8 = iVar9;
                                  }
                                  goto LAB_ffffff800860dfd0;
                                }
                                if ((code *)puVar21[5] != (code *)0x0) {
                                  (*(code *)puVar21[5])(lVar22,lVar12);
                                }
                                iVar9 = (**(code **)(lVar19 + lVar25))
                                                  (lVar22,lVar12,puVar10 + 3,uVar3);
                                if (iVar9 < 0) {
                                  iVar8 = iVar9;
                                }
                                goto LAB_ffffff800860e274;
                              }
                              iVar8 = FUN_ffffff80086272a8(lVar22,uVar5,uVar24,0xd);
                            }
                            else {
                              iVar8 = FUN_ffffff80086272a8(lVar22,uVar5,uVar24,0x11);
                            }
                            if (lVar12 == 0) goto LAB_ffffff800860dfd0;
                          }
                          else {
LAB_ffffff800860e4d0:
                            iVar8 = FUN_ffffff80086272a8(lVar22,uVar5,uVar24,0x11);
                          }
LAB_ffffff800860e274:
                          FUN_ffffff80083704c8(lVar12 + 0xc50);
                        }
                      }
                      goto LAB_ffffff800860dfd0;
                    }
                  }
                  iVar8 = FUN_ffffff80086272a8(lVar22,uVar5,uVar24,1);
                }
                else {
                  iVar8 = -0x16;
                }
              }
              else {
                iVar8 = -0xe;
              }
LAB_ffffff800860dfd0:
              FUN_ffffff8008151e68(puVar10);
            }
          }
          local_4 = iVar8;
          goto LAB_ffffff800860dfdc;
        }
        break;
      }
    }
    local_4 = -0x16;
LAB_ffffff800860dfdc:
    FUN_ffffff8008681908(&DAT_ffffff8008a78198);
    break;
  case 4:
    if (param_3 < 9) {
      local_4 = -0x16;
      break;
    }
    lVar14 = FUN_ffffff80084c5400(lVar22,param_3 + 8,*(uint *)(param_2 + 0x48) & 0x40,&local_4);
    if (lVar14 == 0) {
      if (local_4 != 0) {
        break;
      }
    }
    else {
      *(int *)(lVar14 + 0xb8) = *(int *)(lVar14 + 0xb8) + 8;
      *(long *)(lVar14 + 200) = *(long *)(lVar14 + 200) + 8;
    }
    if (*(int *)(lVar22 + 0x1ac) == 0) {
      local_4 = 0;
LAB_ffffff800860e034:
      if (*(char *)(lVar22 + 0x222) != '\0') {
        local_4 = -0x68;
        goto LAB_ffffff800860e044;
      }
      if (lVar14 != 0) {
        uVar17 = FUN_ffffff80084cdec8(lVar14,param_3 & 0xffffffff);
        uVar11 = FUN_ffffff8008282cb8(uVar17,param_3,param_2 + 0x10);
        if (param_3 == uVar11) {
          psVar23 = *(short **)(lVar14 + 200);
          if (((((ulong)(ushort)psVar23[2] == param_3 - 6) && (*psVar23 == 0)) &&
              (*(byte *)(psVar23 + 3) < 8)) &&
             (((*(char *)((long)psVar23 + (param_3 - 1)) == '\0' &&
               ((ulong)*(byte *)((long)psVar23 + 7) <= param_3 - 9)) &&
              (*(char *)((long)psVar23 + (ulong)*(byte *)((long)psVar23 + 7) + 7) == '\0')))) {
            if (psVar23[1] == -1) {
              *psVar23 = 0xd;
              FUN_ffffff800860dd98(2,lVar14,0,0);
              local_4 = iVar8;
            }
            else {
              lVar19 = FUN_ffffff80085f1c68();
              if (lVar19 == 0) {
                local_4 = -0x13;
              }
              else {
                *psVar23 = 0xd;
                FUN_ffffff800860dd98(2,lVar14,0,0);
                local_4 = iVar8;
                FUN_ffffff80083704c8(lVar19 + 0xc50);
              }
            }
          }
          else {
            local_4 = -0x16;
          }
        }
        else {
          local_4 = -0xe;
        }
        goto LAB_ffffff800860e044;
      }
    }
    else {
      piVar1 = (int *)(lVar22 + 0x1ac);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        local_4 = *piVar1;
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 0;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      local_4 = -local_4;
      if (local_4 == 0) goto LAB_ffffff800860e034;
LAB_ffffff800860e044:
      FUN_ffffff80084c9b70(lVar14);
    }
  }
  FUN_ffffff80084c63a8(lVar22);
  return local_4;
}

