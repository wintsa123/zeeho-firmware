// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008155650
// address: 0xffffff8008155650
// body: available
// range: 0xffffff8008155650-0xffffff800815585b inclusive
// range: 0xffffff8008155860-0xffffff80081558d3 inclusive
// range: 0xffffff80081558d8-0xffffff800815593b inclusive
// range: 0xffffff8008155940-0xffffff8008155a23 inclusive
// range: 0xffffff8008155a28-0xffffff8008155b83 inclusive
// range: 0xffffff8008155b88-0xffffff8008155b8f inclusive
// range: 0xffffff8008155c30-0xffffff8008155c5b inclusive
// range: 0xffffff8008155c60-0xffffff8008155d1b inclusive
// range: 0xffffff8008155d20-0xffffff8008155d63 inclusive
// range: 0xffffff8008155d68-0xffffff8008155ddb inclusive
// range: 0xffffff8008155de0-0xffffff8008155e33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008155650(ulong *param_1,code *param_2,code *param_3,undefined8 param_4,int param_5)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  bool bVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  int local_34;
  int local_20;
  int local_18;
  int local_14;
  int *local_8;
  
  FUN_ffffff8008014090();
  lVar15 = sp_el0;
  uVar3 = *(uint *)(lVar15 + 0x2c);
  if ((uVar3 >> 0x17 & 1) == 0) {
    *(uint *)(lVar15 + 0x2c) = uVar3 | 0x800000;
  }
  local_18 = 0;
  local_14 = 0;
  iVar8 = -0x10;
  if (param_5 == 2) {
    iVar8 = -0xb;
  }
  local_34 = 0;
  while( true ) {
    puVar13 = (ulong *)*param_1;
    local_20 = 0;
    puVar16 = (ulong *)*puVar13;
    if (param_1 == puVar13) break;
    do {
      puVar6 = puVar16;
      puVar16 = puVar13 + -4;
      local_8 = (int *)0x0;
      puVar11 = (ulong *)(*param_2)(puVar16,param_4,&local_8);
      if (puVar11 == (ulong *)0x0) {
LAB_ffffff8008155940:
        iVar8 = -0xc;
        local_20 = local_18 + 1;
        goto LAB_ffffff800815594c;
      }
      puVar12 = puVar16;
      if ((*puVar13 & 1) != 0) {
        puVar12 = (ulong *)(*puVar13 - 1);
      }
      if (*(int *)((long)puVar12 + 0x1c) == 1) {
        puVar12 = puVar16;
        if ((*puVar13 & 1) != 0) {
          puVar12 = (ulong *)(*puVar13 - 1);
        }
        FUN_ffffff800826f450(6,puVar12);
        puVar12 = puVar16;
        if ((*puVar13 & 1) != 0) {
          puVar12 = (ulong *)(*puVar13 - 1);
        }
        FUN_ffffff800826f450(0x15,puVar12);
        if ((puVar13[-3] & 3) == 2) {
          puVar12 = puVar16;
          if ((*puVar13 & 1) != 0) {
            puVar12 = (ulong *)(*puVar13 - 1);
          }
          iVar9 = FUN_ffffff800826f530(0,puVar12);
          if (iVar9 != 0) {
            FUN_ffffff80080fe6a0(puVar16);
          }
          iVar9 = FUN_ffffff800812a3f0(puVar16);
          if (iVar9 == 0) {
            *puVar16 = *puVar16 & 0xfffffffffff7ffff;
          }
          FUN_ffffff80080fe170(puVar16);
        }
        if (param_3 == (code *)0x0) {
LAB_ffffff8008155b10:
          puVar12 = puVar11;
          if ((puVar11[4] & 1) != 0) {
            puVar12 = (ulong *)(puVar11[4] - 1);
          }
          piVar1 = (int *)((long)puVar12 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar9 = *piVar1;
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar9 + -1 == 0) {
            FUN_ffffff8008110880();
          }
        }
        else {
          (*param_3)(puVar11,param_4);
        }
LAB_ffffff8008155768:
        iVar9 = 0;
LAB_ffffff800815576c:
        uVar14 = *puVar13;
        puVar12 = (ulong *)puVar13[1];
        *(ulong **)(uVar14 + 8) = puVar12;
        *puVar12 = uVar14;
        *puVar13 = (ulong)&DAT_dead000000000100;
        puVar13[1] = (ulong)&DAT_dead000000000200;
        if ((puVar13[-3] & 3) != 2) {
          puVar12 = puVar16;
          if ((*puVar13 & 1) != 0) {
            puVar12 = (ulong *)(*puVar13 - 1);
          }
          FUN_ffffff8008120698(puVar16,((uint)(*puVar12 >> 0x14) & 1 ^ 1) + 5);
        }
        if (iVar9 != 0) {
          if (iVar9 == -0xb) goto LAB_ffffff80081558a4;
          if ((puVar13[-3] & 3) == 2) {
            puVar12 = puVar16;
            if ((*puVar13 & 1) != 0) {
              puVar12 = (ulong *)(*puVar13 - 1);
            }
            iVar10 = FUN_ffffff800826f530(0,puVar12);
            if (iVar10 != 0) {
              FUN_ffffff80080fe6a0(puVar16);
            }
            iVar10 = FUN_ffffff800812a3f0(puVar16);
            if (iVar10 == 0) {
              *puVar16 = *puVar16 & 0xfffffffffff7ffff;
            }
            else {
              FUN_ffffff8008154e10(puVar16);
            }
            FUN_ffffff80080fe170(puVar16);
            if ((*puVar13 & 1) != 0) {
              puVar16 = (ulong *)(*puVar13 - 1);
            }
            piVar1 = (int *)((long)puVar16 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar10 = *piVar1;
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar10 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar10 + -1 == 0) {
              FUN_ffffff8008110880();
            }
          }
          else {
            FUN_ffffff8008115ef8(puVar16);
          }
          if (param_3 == (code *)0x0) goto LAB_ffffff8008155b4c;
          (*param_3)(puVar11,param_4);
          goto LAB_ffffff8008155908;
        }
        if ((*puVar13 & 1) != 0) {
          puVar16 = (ulong *)(*puVar13 - 1);
        }
        piVar1 = (int *)((long)puVar16 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar9 = *piVar1;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar9 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        if (local_8 != (int *)0x0) {
LAB_ffffff8008155804:
          *local_8 = 0;
        }
LAB_ffffff8008155808:
        local_14 = local_14 + 1;
      }
      else {
        uVar14 = puVar13[-3];
        puVar12 = puVar16;
        if ((*puVar13 & 1) != 0) {
          puVar12 = (ulong *)(*puVar13 - 1);
        }
        iVar9 = FUN_ffffff800826f530(0,puVar12);
        if (iVar9 == 0) {
LAB_ffffff8008155880:
          if (((uint)*puVar16 >> 0xf & 1) == 0) {
LAB_ffffff8008155a48:
            lVar15 = 0;
            puVar12 = puVar16;
            if ((*puVar13 & 1) != 0) {
              puVar12 = (ulong *)(*puVar13 - 1);
            }
            if ((puVar12[1] & 1) != 0) {
              lVar15 = FUN_ffffff800813dc98(puVar16);
            }
            puVar12 = puVar11;
            if ((puVar11[4] & 1) != 0) {
              puVar12 = (ulong *)(puVar11[4] - 1);
            }
            iVar9 = FUN_ffffff800826f530(0,puVar12);
            if (iVar9 == 0) {
              if ((uVar14 & 3) != 2) {
                if (puVar13[-3] == 0) {
                  if ((*puVar16 & 0x6000) == 0) goto LAB_ffffff8008155aac;
                  FUN_ffffff8008195e70(puVar16);
                }
                else {
                  cVar7 = FUN_ffffff800811ee38(puVar16);
                  if (cVar7 != '\0') {
                    FUN_ffffff800813e2d8(puVar16,0x302);
                    cVar7 = FUN_ffffff800811ee38(puVar16);
                    puVar12 = puVar16;
                    if (cVar7 == '\0') {
                      iVar9 = FUN_ffffff8008155030(puVar11,puVar16,param_5);
                      if (iVar9 == 0) {
                        puVar12 = puVar11;
                      }
                    }
                    else {
                      iVar9 = -0xb;
                    }
                    FUN_ffffff8008154fb8(puVar16,puVar12,0);
                    goto LAB_ffffff8008155d0c;
                  }
LAB_ffffff8008155aac:
                  cVar7 = FUN_ffffff800811ee38(puVar16);
                  if (cVar7 == '\0') goto LAB_ffffff8008155de0;
                }
                FUN_ffffff80080fe170(puVar11);
                goto LAB_ffffff8008155ac4;
              }
LAB_ffffff8008155de0:
              iVar9 = FUN_ffffff8008155030(puVar11,puVar16,param_5);
LAB_ffffff8008155d0c:
              FUN_ffffff80080fe170(puVar11);
              if (lVar15 != 0) goto LAB_ffffff8008155acc;
            }
            else {
LAB_ffffff8008155ac4:
              iVar9 = -0xb;
              if (lVar15 == 0) {
                FUN_ffffff80080fe170(puVar16);
                goto LAB_ffffff80081558a4;
              }
LAB_ffffff8008155acc:
              piVar1 = (int *)(lVar15 + 0x30);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                iVar10 = *piVar1;
                cVar7 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = iVar10 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar10 + -1 == 0) {
                FUN_ffffff800813d520(lVar15);
              }
            }
            FUN_ffffff80080fe170(puVar16);
            if (iVar9 == 0) {
              if ((uVar14 & 3) == 2) goto LAB_ffffff8008155b10;
              FUN_ffffff8008115ef8(puVar11);
              goto LAB_ffffff8008155768;
            }
          }
          else {
            if ((param_5 == 2) && (2 < local_34)) {
              if (((uint)*puVar16 >> 0xf & 1) != 0) {
                FUN_ffffff80080fe308(puVar16,0xf);
              }
              goto LAB_ffffff8008155a48;
            }
            FUN_ffffff80080fe170(puVar16);
            iVar9 = iVar8;
          }
          if (iVar9 != -0xb) goto LAB_ffffff800815576c;
        }
        else if ((2 < local_34 && param_5 != 0) &&
                (lVar15 = sp_el0, (*(uint *)(lVar15 + 0x2c) >> 0xb & 1) == 0)) {
          puVar12 = puVar16;
          if ((*puVar13 & 1) != 0) {
            puVar12 = (ulong *)(*puVar13 - 1);
          }
          iVar9 = FUN_ffffff800826f530(0,puVar12);
          if (iVar9 != 0) {
            FUN_ffffff80080fe6a0(puVar16);
          }
          goto LAB_ffffff8008155880;
        }
LAB_ffffff80081558a4:
        if (param_3 == (code *)0x0) {
          iVar9 = -0xb;
LAB_ffffff8008155b4c:
          if ((puVar11[4] & 1) != 0) {
            puVar11 = (ulong *)(puVar11[4] - 1);
          }
          piVar1 = (int *)((long)puVar11 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar10 = *piVar1;
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar10 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar10 + -1 == 0) {
            FUN_ffffff8008110880();
          }
LAB_ffffff8008155908:
          if (local_8 != (int *)0x0) {
            if (iVar9 == 0) goto LAB_ffffff8008155804;
            *local_8 = iVar9;
          }
          if (iVar9 != -0xb) {
            if (iVar9 == 0) goto LAB_ffffff8008155808;
            if (iVar9 == -0xc) goto LAB_ffffff8008155940;
            local_18 = local_18 + 1;
            goto LAB_ffffff8008155814;
          }
        }
        else {
          (*param_3)(puVar11,param_4);
          if (local_8 != (int *)0x0) {
            *local_8 = -0xb;
          }
        }
        local_20 = local_20 + 1;
      }
LAB_ffffff8008155814:
      puVar16 = (ulong *)*puVar6;
      puVar13 = puVar6;
    } while (param_1 != puVar6);
    local_34 = local_34 + 1;
    if (9 < local_34 || local_20 == 0) break;
  }
  local_20 = local_20 + local_18;
  iVar8 = local_20;
LAB_ffffff800815594c:
  if (local_14 != 0) {
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar15 = tpidr_el1;
    plVar2 = (long *)(&DAT_ffffff8008981100 + lVar15);
    do {
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar4) {
        *plVar2 = *plVar2 + (long)local_14;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar9 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  if (local_20 != 0) {
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar15 = tpidr_el1;
    plVar2 = (long *)(&DAT_ffffff8008981108 + lVar15);
    do {
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar4) {
        *plVar2 = *plVar2 + (long)local_20;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar9 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  if ((uVar3 & 0x800000) == 0) {
    lVar15 = sp_el0;
    *(uint *)(lVar15 + 0x2c) = *(uint *)(lVar15 + 0x2c) & 0xff7fffff;
  }
  return iVar8;
}

