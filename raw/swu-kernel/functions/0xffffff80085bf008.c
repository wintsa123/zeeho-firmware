// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085bf008
// address: 0xffffff80085bf008
// body: available
// range: 0xffffff80085bf008-0xffffff80085bf223 inclusive
// range: 0xffffff80085bf228-0xffffff80085bfdbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085bf008(long param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  code *pcVar22;
  undefined8 uVar23;
  ulong uVar24;
  char *pcVar25;
  long *plVar26;
  long lVar27;
  undefined8 uVar28;
  char *local_40;
  long local_38;
  long local_30;
  char *local_28;
  long local_20;
  long local_18;
  char *local_10;
  char *local_8;
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(*(long *)(param_1 + 0x20) + 0x2f0);
  if (lVar12 == 0) {
    return 0;
  }
  if (((*(ushort *)(param_1 + 0x38) >> 4 & 1) != 0) && (*(int *)(lVar12 + 0x1b4) != 0)) {
    iVar8 = FUN_ffffff80084f9280();
    if (iVar8 == 0) {
      return 0;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087eaff0);
    return 0;
  }
  if ((*(int *)(param_1 + 0x7c) != 0) && (lVar12 = FUN_ffffff80084cd3d0(param_1), lVar12 == 0)) {
    return 0;
  }
  lVar27 = *(long *)(param_1 + 0xc0);
  lVar12 = lVar27 + (ulong)*(ushort *)(param_1 + 0xb2);
  uVar19 = (int)*(long *)(param_1 + 200) - (int)lVar12;
  uVar10 = *(int *)(param_1 + 0x78) + uVar19;
  lVar15 = lVar27 + (ulong)*(ushort *)(param_1 + 0xb4);
  *(uint *)(param_1 + 0x78) = uVar10;
  *(ulong *)(param_1 + 200) = *(long *)(param_1 + 200) - (ulong)uVar19;
  if (*(char *)(lVar15 + 7) != -1) {
    return 0;
  }
  if (*(char *)(lVar12 + 1) != '\0') {
    return 0;
  }
  iVar8 = (int)lVar27;
  switch(*(undefined1 *)(lVar27 + (ulong)*(ushort *)(param_1 + 0xb2))) {
  case 0x85:
    if (7 < uVar10) {
      lVar27 = *(long *)(*(long *)(param_1 + 0x20) + 0x2f0);
      if (lVar27 == 0) {
        iVar8 = FUN_ffffff80084f9280();
        if (iVar8 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087eb090);
        }
      }
      else if ((*(int *)(lVar27 + 0x130) != 0) &&
              (*(long *)(lVar15 + 8) != 0 || *(long *)(lVar15 + 0x10) != 0)) {
        lVar12 = FUN_ffffff80085bdb90(*(long *)(param_1 + 0x20),lVar12 + 8,uVar10 - 8,&local_40);
        if (lVar12 != 0) {
          lVar12 = *(long *)(param_1 + 0x20);
          if (local_38 == 0) {
            lVar27 = 0;
          }
          else {
            iVar8 = (uint)(*(short *)(lVar12 + 0x244) == 0x20) * 2;
            if (((uint)*(byte *)(lVar12 + 0x26f) + iVar8 + 9 & 0xfffffff8) !=
                (uint)*(byte *)(local_38 + 1) * 8) {
              return 0;
            }
            lVar27 = local_38 + (long)iVar8 + 2;
            if (lVar27 == 0) {
              return 0;
            }
          }
          uVar24 = FUN_ffffff80084ed6a0(&DAT_ffffff8008a75c38,lVar15 + 8,lVar12);
          if ((uVar24 != 0) ||
             (uVar24 = FUN_ffffff80084f0880(&DAT_ffffff8008a75c38,lVar15 + 8,lVar12,1),
             uVar24 != 0 && uVar24 < 0xfffffffffffff001)) {
            FUN_ffffff80085be5c8
                      (*(undefined8 *)(param_1 + 0x20),uVar24,lVar27,4,7,0xffffff85,&local_40);
            piVar17 = (int *)(uVar24 + 0x2c);
            Hint_Prefetch(piVar17,2,0,1);
            do {
              iVar8 = *piVar17;
              cVar4 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar17,0x10);
              if (bVar7) {
                *piVar17 = iVar8 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar8 + -1 == 0) {
              FUN_ffffff80084eff40(uVar24);
            }
          }
        }
      }
    }
    break;
  case 0x86:
    iVar11 = *(int *)(param_1 + 0xb8);
    uVar10 = FUN_ffffff80085ddc70(lVar15 + 8);
    iVar8 = ((iVar8 + iVar11) - (int)lVar12) + -0x10;
    bVar7 = (uVar10 & 0x20) == 0;
    if ((!bVar7 && iVar8 < 0) != bVar7) {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x8b) & 3) == 1) {
      return 0;
    }
    plVar26 = *(long **)(*(long *)(param_1 + 0x20) + 0x2f0);
    if (plVar26 == (long *)0x0) {
      iVar8 = FUN_ffffff80084f9280();
      if (iVar8 == 0) {
        return 0;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087eb0b8,*(undefined8 *)(param_1 + 0x20));
      return 0;
    }
    lVar15 = FUN_ffffff80085bdb90(*(long *)(param_1 + 0x20),lVar12 + 0x10,iVar8,&local_40);
    if (lVar15 == 0) {
      return 0;
    }
    if ((int)plVar26[0x26] == 0) {
      bVar7 = *(int *)((long)plVar26 + 0x13c) != 0;
    }
    else {
      bVar7 = *(int *)((long)plVar26 + 0x13c) == 2;
    }
    if ((!bVar7) || ((*(byte *)(param_1 + 0x8b) & 3) == 2)) {
      lVar15 = 0;
LAB_ffffff80085bf6ec:
      uVar28 = *(undefined8 *)(param_1 + 0x20);
      lVar12 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 8;
      uVar20 = FUN_ffffff80084ed6a0(&DAT_ffffff8008a75c38,lVar12,uVar28);
      uVar24 = uVar20;
      if ((uVar20 != 0) ||
         ((uVar24 = FUN_ffffff80084f0880(&DAT_ffffff8008a75c38,lVar12,uVar28,1),
          uVar24 < 0xfffffffffffff001 && (uVar24 != 0)))) goto LAB_ffffff80085bf4cc;
LAB_ffffff80085bf740:
      if ((int)plVar26[0x26] == 0) {
        bVar7 = *(int *)((long)plVar26 + 0x13c) != 0;
      }
      else {
        bVar7 = *(int *)((long)plVar26 + 0x13c) == 2;
      }
      if ((bVar7) && ((*(byte *)(param_1 + 0x8b) & 3) != 2)) {
        if ((int)plVar26[0x31] != 0) {
          pcVar25 = local_28;
          do {
            if ((pcVar25 == (char *)0x0) ||
               (FUN_ffffff80085af4e0
                          (*(undefined8 *)(param_1 + 0x20),pcVar25,(ulong)(byte)pcVar25[1] << 3,
                           local_38 != 0), local_40 == (char *)0x0 || local_40 <= pcVar25)) break;
            cVar4 = *pcVar25;
            do {
              pcVar25 = pcVar25 + (ulong)(byte)pcVar25[1] * 8;
              if (local_40 <= pcVar25) {
                if ((local_40 < pcVar25) || (cVar4 != *pcVar25)) goto LAB_ffffff80085bf7dc;
                break;
              }
            } while (cVar4 != *pcVar25);
          } while( true );
        }
LAB_ffffff80085bf7dc:
        if ((((local_18 != 0) && ((int)plVar26[0x37] != 0)) &&
            (uVar10 = (*(uint *)(local_18 + 4) & 0xff00ff00) >> 8 |
                      (*(uint *)(local_18 + 4) & 0xff00ff) << 8,
            uVar10 = uVar10 >> 0x10 | uVar10 << 0x10, 0x4ff < uVar10)) &&
           ((uVar10 <= *(uint *)(*(long *)(param_1 + 0x20) + 0x240) &&
            (uVar10 != *(uint *)(plVar26 + 0x27))))) {
          *(uint *)(plVar26 + 0x27) = uVar10;
          if (lVar15 != 0) {
            uVar24 = *(ulong *)(lVar15 + 0x28);
            if (uVar24 == 0) {
LAB_ffffff80085bfd74:
                    /* WARNING: Does not return */
              pcVar22 = (code *)SoftwareBreakpoint(0x800,0xffffff80085bfd78);
              (*pcVar22)();
            }
            uVar16 = uVar24 & 0xfffffffffffffffc;
            if ((uVar24 & 1) != 0) {
              uVar16 = (**(code **)(*(long *)(lVar15 + 0x20) + 0x28))(lVar15);
            }
            if (uVar16 != 0) {
              *(uint *)(uVar16 + 4) = uVar10;
            }
          }
          FUN_ffffff80085b7a88(*(undefined8 *)(param_1 + 0x20),uVar10);
        }
        pcVar25 = local_10;
LAB_ffffff80085bf848:
        do {
          if (pcVar25 == (char *)0x0) break;
          uVar3 = *(ushort *)(param_1 + 0xb2);
          lVar27 = *(long *)(param_1 + 0xc0);
          iVar8 = (uint)(byte)pcVar25[1] * 8;
          uVar28 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498);
          lVar12 = FUN_ffffff80084cc840(iVar8 + 0x34,0x2080020,0,0xffffffff);
          if (lVar12 == 0) {
            uVar23 = 0xffffff97;
LAB_ffffff80085bf944:
            FUN_ffffff80084f39a8(uVar28,0x14,uVar23);
          }
          else {
            iVar11 = 0;
            if (*(int *)(lVar12 + 0x7c) == 0) {
              iVar11 = *(int *)(lVar12 + 0xbc) - *(int *)(lVar12 + 0xb8);
            }
            if ((iVar11 < iVar8 + 0x20) ||
               (piVar17 = (int *)FUN_ffffff800850eb20(lVar12,0,0,0x44,iVar8 + 0x10,0),
               piVar17 == (int *)0x0)) {
LAB_ffffff80085bf938:
              FUN_ffffff80084c9b70(lVar12);
              uVar23 = 0xffffffa6;
              goto LAB_ffffff80085bf944;
            }
            *(undefined1 *)(piVar17 + 4) = 10;
            piVar17[5] = *(int *)(*(long *)(param_1 + 0x20) + 0x128);
            *(undefined1 *)(piVar17 + 6) = *(undefined1 *)(lVar27 + (ulong)uVar3);
            *(undefined1 *)((long)piVar17 + 0x19) = *(undefined1 *)(lVar27 + (ulong)uVar3 + 1);
            *(ushort *)((long)piVar17 + 0x12) = (ushort)(byte)pcVar25[1] << 3;
            FUN_ffffff8008270300(piVar17 + 8,pcVar25,(ulong)(byte)pcVar25[1] << 3);
            iVar8 = FUN_ffffff8008298b38
                              (lVar12,1,0x10,
                               *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 8);
            if (iVar8 != 0) goto LAB_ffffff80085bf938;
            *piVar17 = ((int)*(undefined8 *)(lVar12 + 0xc0) + *(int *)(lVar12 + 0xb8)) -
                       (int)piVar17;
            FUN_ffffff80084f3930(lVar12,uVar28,0,0x14,0,0x2080020);
          }
          pcVar6 = local_8;
          lVar12 = *(long *)(param_1 + 0x20);
          if (local_8 == (char *)0x0 || local_8 <= pcVar25) break;
          do {
            pcVar25 = pcVar25 + (ulong)(byte)pcVar25[1] * 8;
            if (pcVar6 <= pcVar25) {
              if (pcVar6 < pcVar25) goto LAB_ffffff80085bf9d0;
              break;
            }
            if (*pcVar25 == '\x19' || *pcVar25 == '\x1f') goto LAB_ffffff80085bf848;
            puVar21 = *(undefined8 **)(lVar12 + 0x220);
          } while (((puVar21 == (undefined8 *)0x0) ||
                   (pcVar22 = (code *)*puVar21, pcVar22 == (code *)0x0)) ||
                  (iVar8 = (*pcVar22)(), iVar8 == 0));
          if ((*pcVar25 != '\x19' && *pcVar25 != '\x1f') &&
             (((puVar21 = *(undefined8 **)(lVar12 + 0x220), puVar21 == (undefined8 *)0x0 ||
               (pcVar22 = (code *)*puVar21, pcVar22 == (code *)0x0)) ||
              (iVar8 = (*pcVar22)(), iVar8 == 0)))) break;
        } while( true );
      }
LAB_ffffff80085bf9d0:
      FUN_ffffff80084ec600(lVar15);
      if (uVar20 == 0) {
        return 0;
      }
    }
    else {
      uVar10 = *(uint *)(plVar26 + 0x1e);
      if ((uVar10 >> 4 & 1) != 0) {
        uVar10 = uVar10 | 0x20;
        *(uint *)(plVar26 + 0x1e) = uVar10;
      }
      uVar19 = uVar10 & 0xffffff3f | (uint)(*(byte *)(lVar12 + 5) >> 7) << 6 |
               (*(byte *)(lVar12 + 5) >> 6 & 1) << 7;
      *(uint *)(plVar26 + 0x1e) = uVar19;
      bVar7 = uVar10 != uVar19;
      if ((int)plVar26[0x30] == 0) {
        lVar27 = plVar26[0x25];
        if (lVar27 != 0) {
          lVar15 = 0;
          uVar24 = 0;
          uVar10 = *(uint *)(lVar12 + 0xc);
          goto LAB_ffffff80085bf3ec;
        }
        lVar15 = 0;
        uVar24 = 0;
        if (uVar10 == uVar19) goto LAB_ffffff80085bf6ec;
LAB_ffffff80085bf4bc:
        FUN_ffffff80085afdf8(0x10,plVar26);
      }
      else {
        if ((*(int *)((long)plVar26 + 0x19c) == 0) &&
           (iVar8 = FUN_ffffff80085a7ee0
                              (*(undefined8 *)(*plVar26 + 0x498),
                               *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 8,
                               *plVar26,0), iVar8 != 0)) {
          lVar15 = 0;
          uVar24 = 0;
        }
        else {
          uVar3 = *(ushort *)(lVar12 + 6);
          lVar15 = FUN_ffffff80085b7208
                             (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 8,
                              *(undefined8 *)(param_1 + 0x20));
          uVar10 = (uint)(byte)(uVar3 >> 8) | (uVar3 & 0xff) << 8;
          if (lVar15 == 0) {
            uVar24 = 0;
            if (uVar10 != 0) {
              lVar15 = FUN_ffffff80085b72e0
                                 (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 8
                                  ,*(undefined8 *)(param_1 + 0x20),0);
              if (lVar15 == 0) {
                iVar8 = FUN_ffffff80084f9280();
                if (iVar8 == 0) {
                  return 0;
                }
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087eb120,s_ndisc_router_discovery_ffffff800870a070);
                return 0;
              }
              uVar24 = (**(code **)(*(long *)(lVar15 + 0x20) + 0x68))
                                 (lVar15,0,*(long *)(param_1 + 0xc0) +
                                           (ulong)*(ushort *)(param_1 + 0xb4) + 8);
              if (uVar24 == 0 || 0xfffffffffffff000 < uVar24) goto LAB_ffffff80085bfd04;
              *(byte *)(uVar24 + 0x8c) = *(byte *)(uVar24 + 0x8c) | 0x80;
              goto LAB_ffffff80085bf368;
            }
LAB_ffffff80085bfc78:
            lVar15 = 0;
          }
          else {
            uVar24 = (**(code **)(*(long *)(lVar15 + 0x20) + 0x68))
                               (lVar15,0,*(long *)(param_1 + 0xc0) +
                                         (ulong)*(ushort *)(param_1 + 0xb4) + 8);
            if (uVar24 == 0 || 0xfffffffffffff000 < uVar24) {
LAB_ffffff80085bfd04:
              iVar8 = FUN_ffffff80084f9280();
              if (iVar8 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087eb0e8,s_ndisc_router_discovery_ffffff800870a070);
              }
              FUN_ffffff80084ec600(lVar15);
              return 0;
            }
            if (uVar10 == 0) {
              FUN_ffffff80085b71c8(lVar15);
              goto LAB_ffffff80085bfc78;
            }
            *(uint *)(lVar15 + 0x114) = *(uint *)(lVar15 + 0x114) & 0xe7ffffff;
LAB_ffffff80085bf368:
            lVar27 = DAT_ffffff80089b6a80;
            *(uint *)(lVar15 + 0x114) = *(uint *)(lVar15 + 0x114) | 0x400000;
            *(long *)(lVar15 + 0x30) = (int)(uVar10 * 0xfa) + lVar27;
          }
          uVar10 = *(uint *)((long)plVar26 + 0x184);
          if ((int)uVar10 < 0x100) {
            bVar1 = *(byte *)(lVar12 + 4);
            if (((bVar1 != 0) && (uVar10 == bVar1 || (int)uVar10 < (int)(uint)bVar1)) &&
               (*(uint *)((long)plVar26 + 0x134) = (uint)bVar1, lVar15 != 0)) {
              uVar20 = *(ulong *)(lVar15 + 0x28);
              bVar1 = *(byte *)(lVar12 + 4);
              if (uVar20 == 0) goto LAB_ffffff80085bfd74;
              uVar16 = uVar20 & 0xfffffffffffffffc;
              if ((uVar20 & 1) != 0) {
                uVar16 = (**(code **)(*(long *)(lVar15 + 0x20) + 0x28))(lVar15);
              }
              if (uVar16 != 0) {
                *(uint *)(uVar16 + 0x24) = (uint)bVar1;
              }
            }
          }
        }
        lVar27 = plVar26[0x25];
        if (lVar27 != 0) {
          uVar10 = *(uint *)(lVar12 + 0xc);
LAB_ffffff80085bf3ec:
          uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
          uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
          if (uVar10 == 0) {
            uVar10 = (*(uint *)(lVar12 + 8) & 0xff00ff00) >> 8 |
                     (*(uint *)(lVar12 + 8) & 0xff00ff) << 8;
            uVar20 = (ulong)(uVar10 >> 0x10 | uVar10 << 0x10);
            if (0xaaaaaaaaaaaaa90e < uVar20 - 1) goto LAB_ffffff80085bfac4;
          }
          else {
            uVar20 = ((ulong)uVar10 * 0xfa) / 1000;
            uVar9 = (undefined4)uVar20;
            if (uVar20 < 0x19) {
              uVar9 = 0x19;
            }
            FUN_ffffff800826f480(4,lVar27 + 0x90);
            *(undefined4 *)(lVar27 + 0x6c) = uVar9;
            plVar26[0x48] = DAT_ffffff80089b6a80;
            uVar10 = (*(uint *)(lVar12 + 8) & 0xff00ff00) >> 8 |
                     (*(uint *)(lVar12 + 8) & 0xff00ff) << 8;
            uVar20 = (ulong)(uVar10 >> 0x10 | uVar10 << 0x10);
            if (0xaaaaaaaaaaaaa90e < uVar20 - 1) goto LAB_ffffff80085bf4bc;
            lVar27 = plVar26[0x25];
            bVar7 = true;
          }
          uVar20 = (uVar20 * 0xfa) / 1000;
          if (uVar20 < 0x19) {
            uVar20 = 0x19;
          }
          if ((long)*(int *)(lVar27 + 0x70) != uVar20) {
            FUN_ffffff800826f480(5,lVar27 + 0x90);
            *(int *)(lVar27 + 0x70) = (int)uVar20;
            lVar12 = plVar26[0x25];
            FUN_ffffff800826f480(7,lVar12 + 0x90);
            *(int *)(lVar12 + 0x78) = (int)uVar20 * 3;
            lVar27 = plVar26[0x25];
            uVar9 = FUN_ffffff80084ef488(uVar20);
            lVar12 = DAT_ffffff80089b6a80;
            *(undefined4 *)(lVar27 + 0x58) = uVar9;
            plVar26[0x48] = lVar12;
            goto LAB_ffffff80085bf4bc;
          }
        }
LAB_ffffff80085bfac4:
        if (bVar7) goto LAB_ffffff80085bf4bc;
      }
      if (uVar24 == 0) goto LAB_ffffff80085bf6ec;
LAB_ffffff80085bf4cc:
      lVar12 = *(long *)(param_1 + 0x20);
      uVar20 = uVar24;
      if (local_38 == 0) {
        lVar27 = 0;
LAB_ffffff80085bfa84:
        FUN_ffffff80085be5c8(lVar12,uVar24,lVar27,4,0x40000007,0xffffff86,&local_40);
        goto LAB_ffffff80085bf740;
      }
      iVar8 = (uint)(*(short *)(lVar12 + 0x244) == 0x20) * 2;
      if ((((uint)*(byte *)(lVar12 + 0x26f) + iVar8 + 9 & 0xfffffff8) ==
           (uint)*(byte *)(local_38 + 1) * 8) && (lVar27 = local_38 + (long)iVar8 + 2, lVar27 != 0))
      goto LAB_ffffff80085bfa84;
      FUN_ffffff80084ec600(lVar15);
    }
    piVar17 = (int *)(uVar20 + 0x2c);
    Hint_Prefetch(piVar17,2,0,1);
    do {
      iVar8 = *piVar17;
      cVar4 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar17,0x10);
      if (bVar7) {
        *piVar17 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar8 + -1 == 0) {
      FUN_ffffff80084eff40(uVar20);
    }
    break;
  case 0x87:
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    FUN_ffffff80085be658(param_1);
    break;
  case 0x88:
    lVar27 = *(long *)(param_1 + 0x20);
    if (uVar10 < 0x18) {
      return 0;
    }
    if (*(char *)(lVar12 + 8) == -1) {
      return 0;
    }
    if ((*(char *)(lVar15 + 0x18) == -1) && ((*(byte *)(lVar12 + 4) >> 6 & 1) != 0)) {
      return 0;
    }
    if (((*(byte *)(lVar12 + 4) & 0x40) == 0 && *(long *)(lVar27 + 0x2f0) != 0) &&
       (*(int *)(*(long *)(lVar27 + 0x2f0) + 0x1bc) != 0)) {
      return 0;
    }
    lVar13 = FUN_ffffff80085bdb90
                       (lVar27,lVar12 + 0x18,
                        (iVar8 + *(int *)(param_1 + 0xb8)) - (int)(lVar12 + 0x18),&local_40);
    if (lVar13 == 0) {
      return 0;
    }
    if (local_30 == 0) {
      lVar13 = 0;
    }
    else {
      iVar8 = (uint)(*(short *)(lVar27 + 0x244) == 0x20) * 2;
      if (((uint)*(byte *)(lVar27 + 0x26f) + iVar8 + 9 & 0xfffffff8) !=
          (uint)*(byte *)(local_30 + 1) * 8) {
        return 0;
      }
      lVar13 = local_30 + (long)iVar8 + 2;
      if (lVar13 == 0) {
        return 0;
      }
    }
    lVar18 = lVar12 + 8;
    lVar14 = FUN_ffffff80085ac720(*(undefined8 *)(lVar27 + 0x498),lVar18,lVar27,1);
    if (lVar14 != 0) {
      if ((*(byte *)(param_1 + 0x88) & 7) != 5) {
        if ((*(uint *)(lVar14 + 0x28) >> 6 & 1) != 0) {
          FUN_ffffff80085ac9c8();
          return 0;
        }
        iVar8 = FUN_ffffff80084f9280();
        if (iVar8 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087eb050,lVar14,**(undefined8 **)(lVar14 + 0xa0));
        }
      }
      piVar17 = (int *)(lVar14 + 0x1c);
      Hint_Prefetch(piVar17,2,0,1);
      do {
        iVar8 = *piVar17;
        cVar4 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar17,0x10);
        if (bVar7) {
          *piVar17 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar8 + -1 == 0) {
        FUN_ffffff80085ab910(lVar14);
        return 0;
      }
      return 0;
    }
    lVar14 = FUN_ffffff80084ed6a0(&DAT_ffffff8008a75c38,lVar18,lVar27);
    if (lVar14 == 0) {
      return 0;
    }
    bVar1 = *(byte *)(lVar14 + 0x8c);
    if ((*(byte *)(lVar14 + 0x8d) >> 5 & 1) == 0) {
      if ((lVar13 != 0) &&
         (iVar8 = FUN_ffffff8008270110
                            (lVar13,*(undefined8 *)(lVar27 + 0x318),*(undefined1 *)(lVar27 + 0x26f))
         , iVar8 == 0)) {
        piVar17 = *(int **)(*(long *)(lVar27 + 0x498) + 0x6f0);
        if ((*piVar17 != 0) &&
           ((piVar17[0x19] != 0 &&
            (lVar18 = FUN_ffffff80084ede50
                                (&DAT_ffffff8008a75c38,*(long *)(lVar27 + 0x498),lVar18,lVar27,0),
            lVar18 != 0)))) goto LAB_ffffff80085bfb9c;
      }
      bVar2 = *(byte *)(lVar12 + 4);
      uVar9 = 4;
      if ((bVar2 & 0x40) != 0) {
        uVar9 = 2;
      }
      FUN_ffffff80085be5c8
                (lVar27,lVar14,lVar13,uVar9,(bVar2 >> 5 & 1) + 6 | (uint)(bVar2 >> 7) << 0x1e,
                 0xffffff88,&local_40);
      if ((bVar1 & 0x80 & (*(byte *)(lVar14 + 0x8c) ^ 0xff)) != 0) {
        FUN_ffffff80085b7770(*(undefined8 *)(lVar27 + 0x498),lVar15 + 8);
      }
    }
LAB_ffffff80085bfb9c:
    piVar17 = (int *)(lVar14 + 0x2c);
    Hint_Prefetch(piVar17,2,0,1);
    do {
      iVar8 = *piVar17;
      cVar4 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar17,0x10);
      if (bVar7) {
        *piVar17 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar8 + -1 == 0) {
      FUN_ffffff80084eff40(lVar14);
    }
    break;
  case 0x89:
    if (1 < (*(byte *)(param_1 + 0x8b) & 3) - 1) {
      iVar11 = *(int *)(param_1 + 0xb8);
      uVar10 = FUN_ffffff80085ddc70(lVar15 + 8);
      if (((uVar10 >> 5 & 1) != 0) &&
         (lVar12 = FUN_ffffff80085bdb90
                             (*(undefined8 *)(param_1 + 0x20),lVar12 + 0x28,
                              (iVar8 + iVar11) - (int)(lVar12 + 0x28),&local_40), lVar12 != 0)) {
        if (local_20 == 0) {
          FUN_ffffff80085b6d60
                    (param_1,*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498),
                     *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x128),0);
        }
        else {
          uVar10 = *(uint *)(param_1 + 0x78);
          uVar24 = (local_20 + 8) - (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2))
          ;
          uVar19 = (uint)uVar24;
          if (uVar19 <= uVar10) {
            uVar5 = uVar10 - *(int *)(param_1 + 0x7c);
            if (uVar5 < uVar19) {
              lVar12 = FUN_ffffff80084cd3d0(param_1,uVar19 - uVar5);
              if (lVar12 == 0) {
                return 0;
              }
              uVar10 = *(uint *)(param_1 + 0x78);
            }
            *(uint *)(param_1 + 0x78) = uVar10 - uVar19;
            lVar12 = *(long *)(param_1 + 200) + (uVar24 & 0xffffffff);
            *(long *)(param_1 + 200) = lVar12;
            if (lVar12 != 0) {
              FUN_ffffff80085c7178(param_1,0xffffff89,0,0);
            }
          }
        }
      }
    }
  }
  return 0;
}

