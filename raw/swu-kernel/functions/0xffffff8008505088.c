// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008505088
// address: 0xffffff8008505088
// body: available
// range: 0xffffff8008505088-0xffffff80085050e3 inclusive
// range: 0xffffff80085050e8-0xffffff8008505273 inclusive
// range: 0xffffff8008505278-0xffffff8008505283 inclusive
// range: 0xffffff8008505288-0xffffff8008505303 inclusive
// range: 0xffffff8008505308-0xffffff80085053ab inclusive
// range: 0xffffff80085053b0-0xffffff80085054a3 inclusive
// range: 0xffffff80085054a8-0xffffff8008505563 inclusive
// range: 0xffffff8008505568-0xffffff80085056a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008505088(long param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  long local_b0;
  undefined1 auStack_a8 [24];
  long local_90;
  long local_88;
  long local_78;
  long local_58;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_10;
  long local_8;
  
  iVar5 = -0x16;
  FUN_ffffff8008014090();
  if (*param_2 < 0x1c) {
    return -0x16;
  }
  lVar12 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  lVar6 = FUN_ffffff80085046e8(lVar12,(char)param_2[4]);
  if (lVar6 == 0) {
    return -0x61;
  }
  if (((*param_2 < 0x1c) ||
      (iVar5 = FUN_ffffff8008298710
                         (auStack_a8,0x14,param_2 + 7,*param_2 - 0x1c,*(undefined8 *)(lVar6 + 0x78))
      , iVar5 < 0)) ||
     (iVar5 = FUN_ffffff8008504c58
                        (*(undefined1 *)((long)param_2 + 0x11),*(undefined1 *)((long)param_2 + 0x12)
                         ,auStack_a8,lVar6 + 0x1c), iVar5 < 0)) {
LAB_ffffff8008505110:
    FUN_ffffff80080ac0f8(*(undefined8 *)(lVar6 + 0x90));
    return iVar5;
  }
  plVar7 = (long *)FUN_ffffff8008150d68((long)*(int *)(lVar6 + 0x18),0x24080c0);
  if (plVar7 == (long *)0x0) {
    iVar5 = -0xc;
    goto LAB_ffffff8008505110;
  }
  plVar7[8] = lVar12;
  if (local_78 == 0) {
    if ((lVar6 + 0x80 == *(long *)(lVar6 + 0x80)) || (lVar6 + 0x80 == **(long **)(lVar6 + 0x80))) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(**(long **)(lVar6 + 0x80) + 0x4c);
      iVar5 = iVar5 - (uint)(iVar5 != 0);
    }
  }
  else {
    iVar5 = *(int *)(local_78 + 4);
  }
  *(int *)((long)plVar7 + 0x4c) = iVar5;
  if (local_90 != 0) {
    *(undefined4 *)(plVar7 + 2) = 0xffffffff;
    FUN_ffffff8008298810(plVar7 + 0xb,local_90,0x10);
    lVar8 = FUN_ffffff80084d9cc8(lVar12,plVar7 + 0xb);
    if (lVar8 != 0) {
      *(undefined4 *)(plVar7 + 2) = *(undefined4 *)(lVar8 + 0x128);
    }
  }
  if (local_20 != 0) {
    *(undefined4 *)((long)plVar7 + 0x14) = 0xffffffff;
    FUN_ffffff8008298810(plVar7 + 0xd,local_20,0x10);
    lVar8 = FUN_ffffff80084d9cc8(lVar12,plVar7 + 0xd);
    if (lVar8 != 0) {
      *(undefined4 *)((long)plVar7 + 0x14) = *(undefined4 *)(lVar8 + 0x128);
    }
  }
  if ((local_58 != 0) && (iVar5 = *(int *)(local_58 + 4), *(int *)(plVar7 + 3) = iVar5, iVar5 != 0))
  {
    *(undefined4 *)((long)plVar7 + 0x1c) = 0xffffffff;
  }
  if (local_28 != 0) {
    *(undefined4 *)((long)plVar7 + 0x1c) = *(undefined4 *)(local_28 + 4);
  }
  if (local_48 != 0) {
    FUN_ffffff8008298888(&local_b0,local_48,8);
    plVar7[6] = local_b0;
  }
  if (local_10 == 0) {
    cVar2 = *(char *)((long)param_2 + 0x17);
    uVar11 = param_2[6];
    *(char *)(plVar7 + 5) = cVar2;
    *(uint *)(plVar7 + 4) = uVar11;
    if (local_30 == 0) {
      uVar11 = (uint)(byte)param_2[5];
    }
    else {
      uVar11 = *(uint *)(local_30 + 4);
    }
    *(uint *)((long)plVar7 + 0x24) = uVar11;
    if (local_38 == 0) {
      *(undefined4 *)((long)plVar7 + 0x54) = 0xffffffff;
    }
    else {
      *(undefined4 *)((long)plVar7 + 0x54) = *(undefined4 *)(local_38 + 4);
    }
    if (local_40 == 0) {
      *(undefined4 *)(plVar7 + 10) = 0xffffffff;
    }
    else {
      *(undefined4 *)(plVar7 + 10) = *(undefined4 *)(local_40 + 4);
    }
    if (local_88 == 0) {
      if (cVar2 != '\x02') {
        bVar4 = false;
LAB_ffffff8008505330:
        if (*(char *)((long)plVar7 + 0x29) == '\0' || uVar11 == 0) {
          if (local_8 == 0) {
            *(undefined4 *)(plVar7 + 0xf) = 0;
            *(undefined4 *)((long)plVar7 + 0x7c) = 0xffffffff;
          }
          else {
            iVar5 = -1;
            if (*(undefined **)(lVar12 + 0x48) != &DAT_ffffff80089cd650) goto LAB_ffffff800850525c;
            uVar11 = *(uint *)(local_8 + 8);
            uVar1 = *(uint *)(local_8 + 4);
            *(uint *)(plVar7 + 0xf) = uVar1;
            *(uint *)((long)plVar7 + 0x7c) = uVar11;
            if ((uVar11 != 0xffffffff && uVar1 != 0xffffffff) <= (uVar11 < uVar1))
            goto LAB_ffffff8008505258;
          }
          if ((*(ushort *)((long)param_2 + 6) >> 9 & 1) != 0) {
            plVar13 = (long *)(lVar6 + 0x80);
            plVar9 = (long *)*plVar13;
            if (plVar13 != plVar9) {
              do {
                if (((((((char)plVar9[5] == (char)plVar7[5]) &&
                       (*(int *)((long)plVar9 + 0x24) == *(int *)((long)plVar7 + 0x24))) &&
                      (*(int *)((long)plVar9 + 0x4c) == *(int *)((long)plVar7 + 0x4c))) &&
                     (((iVar5 = FUN_ffffff8008270110(plVar9 + 0xb,plVar7 + 0xb,0x10), iVar5 == 0 &&
                       (iVar5 = FUN_ffffff8008270110(plVar9 + 0xd,plVar7 + 0xd,0x10), iVar5 == 0))
                      && (((int)plVar9[3] == (int)plVar7[3] &&
                          ((*(int *)((long)plVar9 + 0x1c) == *(int *)((long)plVar7 + 0x1c) &&
                           (plVar9[6] == plVar7[6])))))))) && (plVar9[8] == plVar7[8])) &&
                   ((((*(char *)((long)plVar9 + 0x29) == *(char *)((long)plVar7 + 0x29) &&
                      ((int)plVar9[0xf] == (int)plVar7[0xf])) &&
                     (*(int *)((long)plVar9 + 0x7c) == *(int *)((long)plVar7 + 0x7c))) &&
                    (iVar5 = (**(code **)(lVar6 + 0x50))(plVar9,param_2 + 4,auStack_a8), iVar5 != 0)
                    ))) {
                  iVar5 = -0x11;
                  goto LAB_ffffff800850525c;
                }
                plVar9 = (long *)*plVar9;
              } while (plVar13 != plVar9);
            }
          }
          iVar5 = (**(code **)(lVar6 + 0x40))(plVar7,param_1,param_2 + 4,auStack_a8);
          if (-1 < iVar5) {
            plVar13 = (long *)(lVar6 + 0x80);
            plVar9 = (long *)*plVar13;
            if ((plVar9 == plVar13) ||
               (*(uint *)((long)plVar7 + 0x4c) < *(uint *)((long)plVar9 + 0x4c))) {
              plVar9 = (long *)0x0;
            }
            else {
              while ((plVar10 = (long *)*plVar9, plVar10 != plVar13 &&
                     (*(uint *)((long)plVar10 + 0x4c) <= *(uint *)((long)plVar7 + 0x4c)))) {
                plVar9 = plVar10;
              }
            }
            plVar10 = plVar7 + 9;
            Hint_Prefetch(plVar10,2,0,1);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
              if (bVar3) {
                *(int *)plVar10 = (int)*plVar10 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (plVar9 == (long *)0x0) {
              lVar12 = *(long *)(lVar6 + 0x80);
              *plVar7 = lVar12;
              plVar7[1] = (long)plVar13;
              *(long **)(lVar6 + 0x80) = plVar7;
              *(long **)(lVar12 + 8) = plVar7;
            }
            else {
              lVar12 = *plVar9;
              *plVar7 = lVar12;
              plVar7[1] = (long)plVar9;
              *plVar9 = (long)plVar7;
              *(long **)(lVar12 + 8) = plVar7;
            }
            iVar5 = *(int *)(lVar6 + 0x20);
            if (iVar5 != 0) {
              for (plVar9 = *(long **)(lVar6 + 0x80); plVar13 != plVar9; plVar9 = (long *)*plVar9) {
                if (((*(char *)(plVar9 + 5) == '\x02') &&
                    (*(int *)((long)plVar9 + 0x2c) == *(int *)((long)plVar7 + 0x4c))) &&
                   (plVar9[7] == 0)) {
                  plVar9[7] = (long)plVar7;
                  iVar5 = *(int *)(lVar6 + 0x20) + -1;
                  *(int *)(lVar6 + 0x20) = iVar5;
                  if (iVar5 == 0) break;
                }
              }
            }
            if ((char)plVar7[5] == '\x02') {
              *(int *)(lVar6 + 0x24) = *(int *)(lVar6 + 0x24) + 1;
            }
            if (bVar4) {
              *(int *)(lVar6 + 0x20) = iVar5 + 1;
            }
            if (plVar7[6] != 0) {
              FUN_ffffff800857c828();
            }
            FUN_ffffff8008677c04(0x20,plVar7,lVar6,param_2,*(undefined4 *)(param_1 + 0x34));
            if (*(code **)(lVar6 + 0x68) != (code *)0x0) {
              (**(code **)(lVar6 + 0x68))(lVar6);
            }
            FUN_ffffff80080ac0f8(*(undefined8 *)(lVar6 + 0x90));
            return 0;
          }
          goto LAB_ffffff800850525c;
        }
      }
    }
    else if (cVar2 == '\x02') {
      uVar1 = *(uint *)(local_88 + 4);
      *(uint *)((long)plVar7 + 0x2c) = uVar1;
      if (*(uint *)((long)plVar7 + 0x4c) < uVar1) {
        for (plVar9 = *(long **)(lVar6 + 0x80); (long *)(lVar6 + 0x80) != plVar9;
            plVar9 = (long *)*plVar9) {
          if (*(uint *)((long)plVar9 + 0x4c) == uVar1) {
            plVar7[7] = (long)plVar9;
            break;
          }
        }
        bVar4 = plVar7[7] == 0;
        goto LAB_ffffff8008505330;
      }
    }
  }
LAB_ffffff8008505258:
  iVar5 = -0x16;
LAB_ffffff800850525c:
  FUN_ffffff8008151e68(plVar7);
  FUN_ffffff80080ac0f8(*(undefined8 *)(lVar6 + 0x90));
  return iVar5;
}

