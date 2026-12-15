// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080a69f0
// address: 0xffffff80080a69f0
// body: available
// range: 0xffffff80080a69f0-0xffffff80080a6c4b inclusive
// range: 0xffffff80080a6c50-0xffffff80080a6c63 inclusive
// range: 0xffffff80080a6c68-0xffffff80080a6e6b inclusive
// range: 0xffffff80080a6e70-0xffffff80080a6f0b inclusive
// range: 0xffffff80080a6f10-0xffffff80080a6f1b inclusive
// range: 0xffffff80080a6f20-0xffffff80080a703b inclusive
// range: 0xffffff80080a7040-0xffffff80080a705b inclusive
// range: 0xffffff80080a7060-0xffffff80080a70a3 inclusive
// range: 0xffffff80080a70a8-0xffffff80080a71eb inclusive
// range: 0xffffff80080a71f0-0xffffff80080a7263 inclusive
// range: 0xffffff80080a7268-0xffffff80080a7283 inclusive
// range: 0xffffff80080a7288-0xffffff80080a729b inclusive
// range: 0xffffff80080a72a0-0xffffff80080a72a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80080a72a0) */

int FUN_ffffff80080a69f0
              (int *param_1,uint param_2,int *param_3,uint param_4,uint param_5,int *param_6,
              int param_7)

{
  int *piVar1;
  int *piVar2;
  ulong uVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  uint local_78;
  int local_54;
  int local_4c;
  long local_48 [2];
  long *local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  local_30 = 0;
  local_28 = 0;
  local_48[0] = 0;
  plVar18 = local_48 + 1;
  local_48[1] = 1;
  local_18 = 0;
  local_10 = 0;
  local_20 = 0;
  local_8 = 0;
  if (-1 < (int)(param_5 | param_4)) {
    local_38 = plVar18;
    if (param_7 == 0) {
LAB_ffffff80080a6a7c:
      local_78 = param_2 & 1;
      iVar12 = 0;
      lVar19 = sp_el0;
      local_54 = 0;
LAB_ffffff80080a6aa0:
      do {
        iVar9 = FUN_ffffff80080a5fb0(param_1,param_2 & 1,&local_30,0);
        if (iVar9 != 0) {
          return iVar9;
        }
        iVar9 = FUN_ffffff80080a5fb0(param_3,param_2 & 1,&local_18,param_7 != 0);
        if (iVar9 != 0) {
LAB_ffffff80080a6e80:
          FUN_ffffff80080a5e78(local_28,&local_20);
          return iVar9;
        }
        if (((param_7 != 0) && (local_18 == local_30)) && (local_10 == local_28)) {
          if ((int)local_20 == (int)local_8) {
            iVar9 = -0x16;
            FUN_ffffff80080a5e78(local_10,&local_8);
            goto LAB_ffffff80080a6e80;
          }
        }
        piVar13 = (int *)FUN_ffffff80080a5190(&local_30);
        piVar14 = (int *)FUN_ffffff80080a5190(&local_18);
        piVar2 = piVar14 + 1;
        piVar1 = piVar13 + 1;
        while( true ) {
          Hint_Prefetch(piVar14,2,0,1);
          do {
            cVar5 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar8) {
              *piVar14 = *piVar14 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          if (piVar14 < piVar13) {
            FUN_ffffff8008683b40(piVar2);
            FUN_ffffff8008683b40(piVar1);
          }
          else {
            FUN_ffffff8008683b40(piVar1);
            if (piVar13 < piVar14) {
              FUN_ffffff8008683b40(piVar2);
            }
          }
          if (param_6 == (int *)0x0) break;
          iVar9 = FUN_ffffff80080a5420(&local_4c,param_1);
          if (iVar9 == 0) {
            if (*param_6 == local_4c) break;
            iVar10 = -0xb;
            goto LAB_ffffff80080a6bb4;
          }
          FUN_ffffff8008683fb8(piVar1);
          if (piVar13 != piVar14) {
            FUN_ffffff8008683fb8(piVar2);
          }
          Hint_Prefetch(piVar14,2,0,1);
          do {
            cVar5 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar8) {
              *piVar14 = *piVar14 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          bVar8 = (int *)0xfffffffffffffffb < param_1;
          piVar4 = param_1 + 1;
          uVar3 = 0;
          if (!bVar8 || piVar4 == (int *)0x0) {
            uVar3 = *(ulong *)(lVar19 + 8);
          }
          if (bVar8) {
            piVar4 = (int *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)piVar4,~uVar3) || CARRY8((long)piVar4 + ~uVar3,(ulong)bVar8)) &&
              piVar4 != (int *)(uVar3 + !bVar8)) {
            iVar9 = -0xe;
            FUN_ffffff80080a5e78(local_10,&local_8);
            goto LAB_ffffff80080a6e80;
          }
          piVar4 = param_1;
          if (((ulong)param_1 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar4 = (int *)0x0;
          }
          local_4c = *piVar4;
          if (local_78 != 0) goto code_r0xffffff80080a712c;
        }
        bVar8 = false;
        iVar9 = 0;
        if (param_7 == 0) {
LAB_ffffff80080a7078:
          plVar16 = *(long **)(piVar13 + 2);
          lVar19 = *plVar16;
          if (((long *)(piVar13 + 2) == plVar16) || ((int)param_5 <= (int)(iVar12 - param_4)))
          goto LAB_ffffff80080a6d64;
LAB_ffffff80080a6c8c:
          plVar20 = (long *)(lVar19 + -0x18);
          plVar21 = plVar16 + -3;
          plVar16 = plVar16 + 4;
          if (plVar16 != (long *)0x0) goto LAB_ffffff80080a6cdc;
          goto LAB_ffffff80080a6cac;
        }
        if ((int)param_5 <= (int)(iVar12 - param_4)) goto LAB_ffffff80080a6d64;
        iVar10 = FUN_ffffff80080a5420(&local_4c,param_3);
        if (iVar10 == 0) {
          lVar15 = FUN_ffffff80080a5298(piVar13,&local_30);
          if (lVar15 == 0) {
            bVar8 = true;
            plVar16 = *(long **)(piVar13 + 2);
            lVar19 = *plVar16;
            if ((long *)(piVar13 + 2) != plVar16) goto LAB_ffffff80080a6c8c;
            goto LAB_ffffff80080a6d64;
          }
          plVar16 = *(long **)(lVar15 + 0x60);
          if (((plVar16 == (long *)0x0) || (*plVar16 != local_18)) ||
             ((plVar16[1] != local_10 || ((int)plVar16[2] != (int)local_8)))) {
            iVar10 = -0x16;
            goto LAB_ffffff80080a6bb4;
          }
          iVar11 = FUN_ffffff80080400d8(*(undefined8 *)(lVar15 + 0x28),0,0);
          iVar10 = FUN_ffffff80080a5a28
                             (param_3,piVar14,&local_18,local_48,*(undefined8 *)(lVar15 + 0x28),
                              param_5);
          if (iVar10 == 1) {
            FUN_ffffff80080a5f28(local_10,&local_8);
            *(long *)(lVar15 + 0x48) = local_8;
            *(long *)(lVar15 + 0x38) = local_18;
            *(long *)(lVar15 + 0x40) = local_10;
            FUN_ffffff80080a5620(lVar15);
            if (*(long *)(lVar15 + 0x58) == 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a7284);
              (*pcVar7)();
            }
            *(int **)(lVar15 + 0x30) = piVar14 + 1;
            *(undefined8 *)(lVar15 + 0x58) = 0;
            FUN_ffffff8008050a08(*(undefined8 *)(lVar15 + 0x28),3);
            iVar10 = iVar11;
          }
          if (0 < iVar10) {
            if (local_48[0] != 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a7264);
              (*pcVar7)();
            }
            iVar12 = iVar12 + 1;
            local_54 = local_54 + 1;
            lVar15 = FUN_ffffff80080a5298(piVar14,&local_18);
            if (lVar15 == 0) {
              iVar10 = FUN_ffffff80080a5868(iVar10,&local_18,local_48);
            }
            else {
              iVar10 = FUN_ffffff80080a54f8(iVar10,*(undefined8 *)(lVar15 + 0x50),local_48);
            }
          }
          if (iVar10 == -0xb) {
            FUN_ffffff8008683fb8(piVar1);
            if (piVar13 != piVar14) {
              FUN_ffffff8008683fb8(piVar14 + 1);
            }
            Hint_Prefetch(piVar14,2,0,1);
            do {
              cVar5 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar14,0x10);
              if (bVar8) {
                *piVar14 = *piVar14 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            FUN_ffffff80080a5e78(local_10,&local_8);
            FUN_ffffff80080a5e78(local_28,&local_20);
            goto LAB_ffffff80080a6aa0;
          }
          if (iVar10 == 0) {
            bVar8 = true;
            goto LAB_ffffff80080a7078;
          }
          if (iVar10 != -0xe) goto LAB_ffffff80080a6bb4;
        }
        FUN_ffffff8008683fb8(piVar1);
        if (piVar13 != piVar14) {
          FUN_ffffff8008683fb8(piVar14 + 1);
        }
        Hint_Prefetch(piVar14,2,0,1);
        do {
          cVar5 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar8) {
            *piVar14 = *piVar14 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        FUN_ffffff80080a5e78(local_10,&local_8);
        FUN_ffffff80080a5e78(local_28,&local_20);
        iVar9 = FUN_ffffff80080a55b0(param_3);
        if (iVar9 != 0) {
          return iVar9;
        }
      } while( true );
    }
    if (param_1 != param_3) {
      lVar19 = sp_el0;
      if ((*(long *)(lVar19 + 0x720) == 0) && (iVar12 = FUN_ffffff80080a5b78(), iVar12 != 0)) {
        return -0xc;
      }
      if (param_4 == 1) goto LAB_ffffff80080a6a7c;
    }
  }
  return -0x16;
code_r0xffffff80080a712c:
  FUN_ffffff80080a5e78(local_10,&local_8);
  FUN_ffffff80080a5e78(local_28,&local_20);
  goto LAB_ffffff80080a6aa0;
LAB_ffffff80080a6cac:
  do {
    do {
      plVar21 = plVar20;
      plVar20 = (long *)(plVar21[3] + -0x18);
      if (((long *)(piVar13 + 2) == plVar21 + 3) || ((int)param_5 <= (int)(iVar12 - param_4)))
      goto LAB_ffffff80080a6d64;
      plVar16 = plVar21 + 7;
    } while (plVar16 == (long *)0x0);
LAB_ffffff80080a6cdc:
  } while (((plVar21[7] != local_30) || (plVar16[1] != local_28)) ||
          ((int)plVar16[2] != (int)local_20));
  if (bVar8) {
    if (plVar21[0xb] != 0) goto LAB_ffffff80080a6d1c;
  }
  else {
    if (plVar21[0xb] != 0) {
      iVar9 = -0x16;
      goto LAB_ffffff80080a6d64;
    }
LAB_ffffff80080a6d1c:
    if (plVar21[10] == 0) {
      iVar12 = iVar12 + 1;
      if ((int)param_4 < iVar12) {
        if (bVar8) goto LAB_ffffff80080a6d38;
      }
      else {
        if (param_7 == 0) {
          FUN_ffffff80080a56b0(plVar18,plVar21);
          goto LAB_ffffff80080a6cac;
        }
LAB_ffffff80080a6d38:
        plVar17 = (long *)plVar21[0xc];
        if (((plVar17 == (long *)0x0) || (*plVar17 != local_18)) ||
           ((plVar17[1] != local_10 || ((int)plVar17[2] != (int)local_8))))
        goto LAB_ffffff80080a6d60;
        piVar2 = (int *)(local_48[0] + 0x38);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = *piVar2 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        plVar21[10] = local_48[0];
        iVar9 = FUN_ffffff8008073200(local_48[0] + 0x10,plVar21[0xb],plVar21[5]);
        if (iVar9 == 1) {
          FUN_ffffff80080a5f28(local_10,&local_8);
          plVar16[2] = local_8;
          *plVar16 = local_18;
          plVar16[1] = local_10;
          FUN_ffffff80080a5620(plVar21);
          if (plVar21[0xb] == 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a729c);
            (*pcVar7)();
          }
          plVar21[6] = (long)(piVar14 + 1);
          local_54 = local_54 + 1;
          plVar21[0xb] = 0;
          FUN_ffffff8008050a08(plVar21[5],3);
          goto LAB_ffffff80080a6cac;
        }
        if (iVar9 != 0) {
          plVar21[10] = 0;
          FUN_ffffff80080a6938(local_48[0]);
          goto LAB_ffffff80080a6d64;
        }
      }
      if (piVar13 != piVar14) {
        FUN_ffffff8008275958(plVar21,piVar13 + 2);
        Hint_Prefetch(piVar13,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar6) {
            *piVar13 = *piVar13 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        Hint_Prefetch(piVar14,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar6) {
            *piVar14 = *piVar14 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        FUN_ffffff8008275868(plVar21,piVar14 + 2);
        plVar21[6] = (long)(piVar14 + 1);
      }
      local_54 = local_54 + 1;
      FUN_ffffff80080a5f28(local_10,&local_8);
      plVar16[2] = local_8;
      *plVar16 = local_18;
      plVar16[1] = local_10;
      goto LAB_ffffff80080a6cac;
    }
  }
LAB_ffffff80080a6d60:
  iVar9 = -0x16;
LAB_ffffff80080a6d64:
  FUN_ffffff80080a6938(local_48[0]);
  iVar10 = iVar9;
LAB_ffffff80080a6bb4:
  FUN_ffffff8008683fb8(piVar1);
  if (piVar13 != piVar14) {
    FUN_ffffff8008683fb8(piVar14 + 1);
  }
  FUN_ffffff8008050368(plVar18);
  Hint_Prefetch(piVar14,2,0,1);
  do {
    cVar5 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar14,0x10);
    if (bVar8) {
      *piVar14 = *piVar14 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  iVar9 = local_54 + -1;
  if (local_54 != 0) {
    do {
      iVar9 = iVar9 + -1;
      FUN_ffffff80080a5e78(local_28,&local_20);
    } while (iVar9 != -1);
  }
  FUN_ffffff80080a5e78(local_10,&local_8);
  FUN_ffffff80080a5e78(local_28,&local_20);
  if (iVar10 == 0) {
    return iVar12;
  }
  return iVar10;
}

