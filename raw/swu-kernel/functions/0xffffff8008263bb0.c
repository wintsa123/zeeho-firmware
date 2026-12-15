// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008263bb0
// address: 0xffffff8008263bb0
// body: available
// range: 0xffffff8008263bb0-0xffffff8008263c2b inclusive
// range: 0xffffff8008263c30-0xffffff8008263d43 inclusive
// range: 0xffffff8008263d48-0xffffff8008263f53 inclusive
// range: 0xffffff8008263f58-0xffffff8008263fa3 inclusive
// range: 0xffffff8008263fa8-0xffffff8008264003 inclusive
// range: 0xffffff8008264008-0xffffff8008264223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008263bb0(long *param_1)

{
  byte *pbVar1;
  int *piVar2;
  ulong uVar3;
  undefined4 uVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  int iVar16;
  ulong uVar17;
  byte *pbVar18;
  ulong uVar19;
  long local_38;
  long local_30 [6];
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(*param_1 + 0x88);
  lVar14 = *(long *)(lVar13 + 0x3a0);
  if (lVar14 == 0) {
    uVar17 = 1;
  }
  else {
    uVar5 = *(ushort *)(lVar14 + 0x608);
    uVar17 = (ulong)(uVar5 >> 9);
    if (uVar5 == 0) {
      uVar17 = 1;
    }
  }
  if (*(long *)(lVar13 + 0x50) == 0) {
    *(undefined1 *)(param_1 + 7) = 1;
  }
  else {
    pcVar10 = (char *)FUN_ffffff80082617a8(*param_1,0,&local_38);
    if (pcVar10 != (char *)0x0) {
      pbVar18 = (byte *)(pcVar10 + 0x1be);
      if ((((*pcVar10 == -0x37) && (pcVar10[1] == -0x3e)) && (pcVar10[2] == -0x2c)) &&
         (pcVar10[3] == -0x3f)) {
        pbVar11 = pbVar18;
        do {
          bVar9 = pbVar11[4];
          pbVar11 = pbVar11 + 0x10;
          if (((bVar9 == 0x8e || bVar9 == 0xfd) || (bVar9 == 0x82 || bVar9 == 0x83)) ||
             ((bVar9 & 0x7f) == 5 || bVar9 == 0xf)) goto LAB_ffffff8008263c58;
        } while ((byte *)(pcVar10 + 0x1fe) != pbVar11);
        if (*(ulong *)(*(long *)(*param_1 + 0x88) + 0x50) < 8) {
          *(undefined1 *)(param_1 + 7) = 1;
        }
        else {
          pcVar12 = (char *)FUN_ffffff80082617a8(*param_1,7,local_30);
          if (pcVar12 != (char *)0x0) {
            bVar8 = false;
            if (((*pcVar12 == '_') && (pcVar12[1] == 'L')) && (pcVar12[2] == 'V')) {
              bVar8 = pcVar12[3] == 'M';
            }
            if ((*(ulong *)(local_30[0] + 0x20) & 1) != 0) {
              local_30[0] = *(ulong *)(local_30[0] + 0x20) - 1;
            }
            piVar2 = (int *)(local_30[0] + 0x1c);
            Hint_Prefetch(piVar2,2,0,1);
            do {
              iVar16 = *piVar2;
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar7) {
                *piVar2 = iVar16 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar16 + -1 == 0) {
              FUN_ffffff8008110880();
            }
            if (bVar8) {
              if ((*(ulong *)(local_38 + 0x20) & 1) != 0) {
                local_38 = *(ulong *)(local_38 + 0x20) - 1;
              }
              piVar2 = (int *)(local_38 + 0x1c);
              Hint_Prefetch(piVar2,2,0,1);
              do {
                iVar16 = *piVar2;
                cVar6 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar8) {
                  *piVar2 = iVar16 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar16 + -1 == 0) {
                FUN_ffffff8008110880();
              }
              FUN_ffffff8008278f30(param_1[8],s__AIX__ffffff80087a4b08,0x1000);
              return 0;
            }
          }
        }
      }
LAB_ffffff8008263c58:
      if ((pcVar10[0x1fe] == 'U') && (pcVar10[0x1ff] == -0x56)) {
        iVar16 = 1;
        pbVar11 = pbVar18;
        do {
          bVar9 = *pbVar11;
          pbVar11 = pbVar11 + 0x10;
          if ((bVar9 & 0x7f) != 0) {
            if ((((iVar16 == 1) && (*(short *)(pcVar10 + 0xe) != 0)) && (pcVar10[0x10] != '\0')) &&
               (0xf7 < (byte)pcVar10[0x15] || pcVar10[0x15] == 0xf0)) {
              FUN_ffffff8008278f30
                        (param_1[8],s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30,
                         0x1000);
              if ((*(ulong *)(local_38 + 0x20) & 1) != 0) {
                local_38 = *(ulong *)(local_38 + 0x20) - 1;
              }
              piVar2 = (int *)(local_38 + 0x1c);
              Hint_Prefetch(piVar2,2,0,1);
              do {
                iVar16 = *piVar2;
                cVar6 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar8) {
                  *piVar2 = iVar16 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar16 + -1 == 0) {
                FUN_ffffff8008110880();
                return 1;
              }
              return 1;
            }
            goto LAB_ffffff8008263fa8;
          }
          iVar16 = iVar16 + 1;
        } while (pbVar11 != (byte *)(pcVar10 + 0x1fe));
        pbVar11 = pbVar18;
        while (pbVar1 = pbVar11 + 4, pbVar11 = pbVar11 + 0x10, *pbVar1 != 0xee) {
          if (pbVar11 == (byte *)(pcVar10 + 0x1fe)) {
            uVar4 = *(undefined4 *)(pcVar10 + 0x1b8);
            lVar13 = 0x80;
            iVar16 = 1;
            *(undefined4 *)(param_1 + 6) = 5;
            pbVar11 = pbVar18;
            do {
              uVar19 = *(uint *)(pbVar11 + 0xc) * uVar17;
              if (uVar19 != 0) {
                lVar14 = *(uint *)(pbVar11 + 8) * uVar17;
                if ((pbVar11[4] & 0x7f) == 5 || pbVar11[4] == 0xf) {
                  if (iVar16 < *(int *)((long)param_1 + 0x34)) {
                    *(long *)(param_1[5] + lVar13) = lVar14;
                    uVar3 = uVar17;
                    if (uVar17 < 2) {
                      uVar3 = 2;
                    }
                    if (uVar19 < uVar3) {
                      uVar3 = uVar19;
                    }
                    *(ulong *)(param_1[5] + lVar13 + 8) = uVar3;
                    FUN_ffffff800827cb48(local_30,0x2c,s__s_d_ffffff80087a4af0,param_1 + 1,iVar16);
                    FUN_ffffff8008278f30(param_1[8],local_30,0x1000);
                  }
                  FUN_ffffff8008278f30(param_1[8],&DAT_ffffff80087a4b10,0x1000);
                  FUN_ffffff8008263850(param_1,lVar14,uVar19,uVar4);
                  FUN_ffffff8008278f30(param_1[8],&DAT_ffffff80087a4b18,0x1000);
                }
                else {
                  if (iVar16 < *(int *)((long)param_1 + 0x34)) {
                    *(long *)(param_1[5] + lVar13) = lVar14;
                    *(ulong *)(param_1[5] + lVar13 + 8) = uVar19;
                    FUN_ffffff800827cb48(local_30,0x2c,s__s_d_ffffff80087a4af0,param_1 + 1,iVar16);
                    FUN_ffffff8008278f30(param_1[8],local_30,0x1000);
                  }
                  lVar14 = param_1[5];
                  FUN_ffffff800827cb48
                            (lVar14 + lVar13 + 0x15,0x25,s__08x__02x_ffffff80087a4af8,uVar4,iVar16);
                  *(undefined1 *)(lVar14 + lVar13 + 0x3a) = 0;
                  *(undefined1 *)(param_1[5] + lVar13 + 0x14) = 1;
                  bVar9 = pbVar11[4];
                  if (bVar9 == 0xfd) {
                    *(undefined4 *)(param_1[5] + lVar13 + 0x10) = 1;
                    bVar9 = pbVar11[4];
                  }
                  if (bVar9 == 0x54) {
                    FUN_ffffff8008278f30(param_1[8],&LAB_ffffff80087a4b20,0x1000);
                    bVar9 = pbVar11[4];
                  }
                  if (bVar9 == 0x55) {
                    FUN_ffffff8008278f30(param_1[8],s__EZD__ffffff80087a4b28,0x1000);
                  }
                }
              }
              iVar16 = iVar16 + 1;
              pbVar11 = pbVar11 + 0x10;
              lVar13 = lVar13 + 0x80;
            } while (iVar16 != 5);
            iVar16 = 1;
            FUN_ffffff8008278f30
                      (param_1[8],s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30,0x1000)
            ;
            do {
              if ((ulong)*(uint *)(pbVar18 + 0xc) != 0) {
                if (pbVar18[4] == 0xa5) {
                  pcVar15 = FUN_ffffff8008263808;
LAB_ffffff8008263f38:
                  (*pcVar15)(param_1,*(uint *)(pbVar18 + 8) * uVar17,
                             uVar17 * *(uint *)(pbVar18 + 0xc),iVar16);
                }
                else {
                  pcVar15 = FUN_ffffff8008263820;
                  pbVar11 = &DAT_ffffff80086be250;
                  do {
                    if (*pbVar11 == pbVar18[4]) goto LAB_ffffff8008263f38;
                    pcVar15 = *(code **)(pbVar11 + 0x18);
                    pbVar11 = pbVar11 + 0x10;
                  } while (pcVar15 != (code *)0x0);
                }
              }
              iVar16 = iVar16 + 1;
              pbVar18 = pbVar18 + 0x10;
              if (iVar16 == 5) {
                if ((*(ulong *)(local_38 + 0x20) & 1) != 0) {
                  local_38 = *(ulong *)(local_38 + 0x20) - 1;
                }
                piVar2 = (int *)(local_38 + 0x1c);
                Hint_Prefetch(piVar2,2,0,1);
                do {
                  iVar16 = *piVar2;
                  cVar6 = '\x01';
                  bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                  if (bVar8) {
                    *piVar2 = iVar16 + -1;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
                DataMemoryBarrier(2,3);
                if (iVar16 + -1 == 0) {
                  FUN_ffffff8008110880();
                }
                return 1;
              }
            } while( true );
          }
        }
LAB_ffffff8008263fa8:
        if ((*(ulong *)(local_38 + 0x20) & 1) != 0) {
          local_38 = *(ulong *)(local_38 + 0x20) - 1;
        }
      }
      else if ((*(ulong *)(local_38 + 0x20) & 1) != 0) {
        local_38 = *(ulong *)(local_38 + 0x20) - 1;
      }
      piVar2 = (int *)(local_38 + 0x1c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar16 = *piVar2;
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = iVar16 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar16 + -1 == 0) {
        FUN_ffffff8008110880();
      }
      return 0;
    }
  }
  return 0xffffffff;
}

