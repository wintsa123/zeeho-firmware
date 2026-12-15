// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085f8c80
// address: 0xffffff80085f8c80
// body: available
// range: 0xffffff80085f8c80-0xffffff80085f8d33 inclusive
// range: 0xffffff80085f8d38-0xffffff80085f8f8b inclusive
// range: 0xffffff80085f8f90-0xffffff80085f9023 inclusive
// range: 0xffffff80085f9028-0xffffff80085f91cb inclusive
// range: 0xffffff80085f91d0-0xffffff80085f9213 inclusive
// range: 0xffffff80085f9218-0xffffff80085f932b inclusive
// range: 0xffffff80085f9330-0xffffff80085f944b inclusive
// range: 0xffffff80085f9450-0xffffff80085f948b inclusive
// range: 0xffffff80085f9490-0xffffff80085f951b inclusive
// range: 0xffffff80085f9520-0xffffff80085f955b inclusive
// range: 0xffffff80085f9560-0xffffff80085f959b inclusive
// range: 0xffffff80085f95a0-0xffffff80085f9653 inclusive
// range: 0xffffff80085f9658-0xffffff80085f974b inclusive
// range: 0xffffff80085f9750-0xffffff80085f97eb inclusive
// range: 0xffffff80085f97f0-0xffffff80085f986b inclusive
// range: 0xffffff80085f9870-0xffffff80085f9883 inclusive
// range: 0xffffff80085f9888-0xffffff80085f9b0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085f8c80
               (long param_1,long param_2,ushort *param_3,char *param_4,undefined8 param_5,
               undefined8 param_6)

{
  long *plVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  short *psVar6;
  ushort uVar7;
  undefined8 *puVar8;
  char *pcVar9;
  long *plVar10;
  ulong uVar11;
  char cVar12;
  long local_18;
  
  FUN_ffffff8008014090();
  pcVar9 = *(char **)(param_2 + 200);
  FUN_ffffff80084cc610(param_2,4);
  *param_3 = *(ushort *)(pcVar9 + 2);
  *param_4 = *pcVar9;
  uVar7 = *param_3;
  if (uVar7 == 0x41b) {
    cVar12 = *pcVar9;
    if (cVar12 != '\0') {
      psVar6 = (short *)FUN_ffffff80085f52a0(param_1);
      if (psVar6 != (short *)0x0) {
        FUN_ffffff8008681820(param_1 + 0x10);
        sVar2 = *psVar6;
        FUN_ffffff8008086b80();
        for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
            plVar10 = (long *)*plVar10) {
          if (*(short *)(plVar10 + 6) == sVar2) {
            FUN_ffffff8008086d88();
            if ((plVar10 == (long *)0x0) || (*(short *)((long)plVar10 + 0x32) != 7))
            goto LAB_ffffff80085f985c;
            FUN_ffffff8008681820(&DAT_ffffff8008a78120);
            puVar8 = DAT_ffffff8008a78148;
            if ((undefined8 **)DAT_ffffff8008a78148 != &DAT_ffffff8008a78148) {
              do {
                if ((code *)puVar8[3] != (code *)0x0) {
                  (*(code *)puVar8[3])(plVar10,cVar12);
                }
                puVar8 = (undefined8 *)*puVar8;
              } while ((undefined8 **)puVar8 != &DAT_ffffff8008a78148);
            }
            goto LAB_ffffff80085f8ec4;
          }
        }
        goto LAB_ffffff80085f9888;
      }
      goto LAB_ffffff80085f9594;
    }
  }
  else if (uVar7 < 0x41c) {
    if (uVar7 == 0x407) {
      cVar12 = *pcVar9;
      if (cVar12 == '\0') goto LAB_ffffff80085f8d28;
      psVar6 = (short *)FUN_ffffff80085f52a0(param_1);
      if (psVar6 != (short *)0x0) {
        sVar2 = *psVar6;
        FUN_ffffff8008681820(param_1 + 0x10);
        FUN_ffffff8008086b80();
        for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
            plVar10 = (long *)*plVar10) {
          if (*(short *)(plVar10 + 6) == sVar2) {
            FUN_ffffff8008086d88();
            if ((plVar10 == (long *)0x0) || (lVar5 = plVar10[0xac], lVar5 == 0))
            goto LAB_ffffff80085f9014;
            *(undefined2 *)(lVar5 + 0x32) = 9;
            FUN_ffffff8008681820(&DAT_ffffff8008a78120);
            puVar8 = DAT_ffffff8008a78148;
            if ((undefined8 **)DAT_ffffff8008a78148 != &DAT_ffffff8008a78148) {
              do {
                if ((code *)puVar8[3] != (code *)0x0) {
                  (*(code *)puVar8[3])(lVar5,cVar12);
                }
                puVar8 = (undefined8 *)*puVar8;
              } while ((undefined8 **)puVar8 != &DAT_ffffff8008a78148);
            }
            goto LAB_ffffff80085f93e0;
          }
        }
        goto LAB_ffffff80085f98c8;
      }
    }
    else {
      if (0x407 < uVar7) {
        if (uVar7 == 0x413) {
          cVar12 = *pcVar9;
          if (cVar12 != '\0') {
            psVar6 = (short *)FUN_ffffff80085f52a0(param_1);
            if (psVar6 != (short *)0x0) {
              FUN_ffffff8008681820(param_1 + 0x10);
              sVar2 = *psVar6;
              FUN_ffffff8008086b80();
              for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
                  plVar10 = (long *)*plVar10) {
                if (*(short *)(plVar10 + 6) == sVar2) {
                  FUN_ffffff8008086d88();
                  if ((plVar10 == (long *)0x0) || (*(short *)((long)plVar10 + 0x32) != 7))
                  goto LAB_ffffff80085f985c;
                  FUN_ffffff8008681820(&DAT_ffffff8008a78120);
                  puVar8 = DAT_ffffff8008a78148;
                  if ((undefined8 **)DAT_ffffff8008a78148 != &DAT_ffffff8008a78148) {
                    do {
                      if ((code *)puVar8[3] != (code *)0x0) {
                        (*(code *)puVar8[3])(plVar10,cVar12);
                      }
                      puVar8 = (undefined8 *)*puVar8;
                    } while ((undefined8 **)puVar8 != &DAT_ffffff8008a78148);
                  }
                  goto LAB_ffffff80085f8ec4;
                }
              }
LAB_ffffff80085f9888:
              FUN_ffffff8008086d88();
LAB_ffffff80085f985c:
              FUN_ffffff8008681908(param_1 + 0x10);
              uVar7 = *param_3;
              goto LAB_ffffff80085f8d6c;
            }
            goto LAB_ffffff80085f9594;
          }
        }
        else if (uVar7 == 0x419) {
          if (*pcVar9 != '\0') {
            lVar5 = FUN_ffffff80085f52a0(param_1);
            if (lVar5 != 0) {
              FUN_ffffff8008681820(param_1 + 0x10);
              FUN_ffffff8008086b80();
              for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
                  plVar10 = (long *)*plVar10) {
                if ((*(char *)((long)plVar10 + 0x35) == '\x01') &&
                   (iVar4 = FUN_ffffff8008270110((long)plVar10 + 0x14,lVar5,6), iVar4 == 0)) {
                  FUN_ffffff8008086d88();
                  if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 4 & 1) != 0)
                  goto LAB_ffffff80085f98e0;
                  goto LAB_ffffff80085f9788;
                }
              }
              FUN_ffffff8008086d88();
              plVar10 = (long *)0x0;
              if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 4 & 1) != 0) {
LAB_ffffff80085f98e0:
                FUN_ffffff80085f85c0(param_1,plVar10,lVar5,0,0);
LAB_ffffff80085f9788:
                if ((((plVar10 != (long *)0x0) && (*(short *)((long)plVar10 + 0x32) == 7)) &&
                    (*(char *)((long)plVar10 + 0x37) != '\0')) &&
                   (iVar4 = FUN_ffffff80085f8c00(plVar10), iVar4 != 0)) {
                  iVar4 = FUN_ffffff800826f530(0,(long)plVar10 + 0xa0);
                  if (iVar4 == 0) {
                    FUN_ffffff800826f480(0x11,(long)plVar10 + 0xa0);
                    FUN_ffffff80085f5208(param_1,0x411,2);
                  }
                }
              }
              goto LAB_ffffff80085f985c;
            }
            goto LAB_ffffff80085f9594;
          }
        }
        else {
          if (uVar7 != 0x411) goto LAB_ffffff80085f8d6c;
          cVar12 = *pcVar9;
          if (cVar12 != '\0') {
            psVar6 = (short *)FUN_ffffff80085f52a0(param_1);
            if (psVar6 != (short *)0x0) {
              FUN_ffffff8008681820(param_1 + 0x10);
              sVar2 = *psVar6;
              FUN_ffffff8008086b80();
              plVar10 = *(long **)(param_1 + 0xb20);
              if ((long *)(param_1 + 0xb20) != plVar10) {
LAB_ffffff80085f8e5c:
                if ((short)plVar10[6] != sVar2) goto LAB_ffffff80085f8e50;
                FUN_ffffff8008086d88();
                if ((plVar10 != (long *)0x0) && (*(short *)((long)plVar10 + 0x32) == 7)) {
                  FUN_ffffff8008681820(&DAT_ffffff8008a78120);
                  for (puVar8 = DAT_ffffff8008a78148; (undefined8 **)puVar8 != &DAT_ffffff8008a78148
                      ; puVar8 = (undefined8 *)*puVar8) {
                    if ((code *)puVar8[3] != (code *)0x0) {
                      (*(code *)puVar8[3])(plVar10,cVar12);
                    }
                  }
                  goto LAB_ffffff80085f8ec4;
                }
                goto LAB_ffffff80085f985c;
              }
              goto LAB_ffffff80085f9888;
            }
            goto LAB_ffffff80085f9594;
          }
        }
        goto LAB_ffffff80085f8d28;
      }
      if (uVar7 == 0x405) {
        cVar12 = *pcVar9;
        lVar5 = FUN_ffffff80085f52a0(param_1);
        if (lVar5 != 0) {
          FUN_ffffff8008681820(param_1 + 0x10);
          FUN_ffffff8008086b80();
          for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
              plVar10 = (long *)*plVar10) {
            if ((*(char *)((long)plVar10 + 0x35) == '\x01') &&
               (iVar4 = FUN_ffffff8008270110((long)plVar10 + 0x14,lVar5,6), iVar4 == 0)) {
              FUN_ffffff8008086d88();
              if (cVar12 == '\0') {
                if (plVar10 != (long *)0x0) goto LAB_ffffff80085f950c;
                goto LAB_ffffff80085f98a0;
              }
              if ((plVar10 != (long *)0x0) && (*(short *)((long)plVar10 + 0x32) == 5)) {
                if ((cVar12 == '\f') && (*(byte *)(plVar10 + 7) < 3)) {
                  *(undefined2 *)((long)plVar10 + 0x32) = 6;
                }
                else {
                  *(undefined2 *)((long)plVar10 + 0x32) = 9;
                  FUN_ffffff8008681820(&DAT_ffffff8008a78120);
                  for (puVar8 = DAT_ffffff8008a78148; (undefined8 **)puVar8 != &DAT_ffffff8008a78148
                      ; puVar8 = (undefined8 *)*puVar8) {
                    if ((code *)puVar8[3] != (code *)0x0) {
                      (*(code *)puVar8[3])(plVar10,cVar12);
                    }
                  }
                  FUN_ffffff8008681908(&DAT_ffffff8008a78120);
                  if ((code *)plVar10[0xad] != (code *)0x0) {
                    (*(code *)plVar10[0xad])(plVar10,cVar12);
                  }
                  FUN_ffffff80085f7578(plVar10);
                }
              }
              goto LAB_ffffff80085f950c;
            }
          }
          FUN_ffffff8008086d88();
          if (cVar12 == '\0') {
LAB_ffffff80085f98a0:
            lVar5 = FUN_ffffff80085f6408(param_1,1,lVar5,0);
            if (lVar5 == 0) {
              FUN_ffffff8008621d20(s_No_memory_for_new_connection_ffffff80087ec688);
            }
          }
          goto LAB_ffffff80085f950c;
        }
      }
      else {
        if (uVar7 < 0x406) {
          if (uVar7 == 0x401) {
            if (*pcVar9 == '\0') {
              FUN_ffffff800826f480(7,param_1 + 0x40);
              uVar7 = *param_3;
            }
            else {
              FUN_ffffff80085f6c78(param_1);
              uVar7 = *param_3;
            }
          }
          goto LAB_ffffff80085f8d6c;
        }
        cVar12 = *pcVar9;
        if (cVar12 == '\0') goto LAB_ffffff80085f8d28;
        psVar6 = (short *)FUN_ffffff80085f52a0(param_1,0x406);
        if (psVar6 != (short *)0x0) {
          FUN_ffffff8008681820(param_1 + 0x10);
          sVar2 = *psVar6;
          FUN_ffffff8008086b80();
          for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
              plVar10 = (long *)*plVar10) {
            if (*(short *)(plVar10 + 6) == sVar2) {
              FUN_ffffff8008086d88();
              if (plVar10 != (long *)0x0) {
                FUN_ffffff800860b7f8
                          (param_1,(long)plVar10 + 0x14,*(undefined1 *)((long)plVar10 + 0x35),
                           *(undefined1 *)((long)plVar10 + 0x1a),cVar12);
              }
              goto LAB_ffffff80085f950c;
            }
          }
          goto LAB_ffffff80085f9890;
        }
      }
    }
LAB_ffffff80085f9594:
    uVar7 = *param_3;
LAB_ffffff80085f8d6c:
    if (uVar7 == 0) goto LAB_ffffff80085f8d70;
  }
  else if (uVar7 == 0x804) {
    cVar12 = *pcVar9;
    if (cVar12 != '\0') {
      psVar6 = (short *)FUN_ffffff80085f52a0(param_1);
      if (psVar6 != (short *)0x0) {
        FUN_ffffff8008681820(param_1 + 0x10);
        sVar2 = *psVar6;
        FUN_ffffff8008086b80();
        for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
            plVar10 = (long *)*plVar10) {
          if (*(short *)(plVar10 + 6) == sVar2) goto LAB_ffffff80085f9080;
        }
LAB_ffffff80085f9890:
        FUN_ffffff8008086d88();
        goto LAB_ffffff80085f950c;
      }
      goto LAB_ffffff80085f9594;
    }
  }
  else if (uVar7 < 0x805) {
    if (uVar7 == 0x428) {
      cVar12 = *pcVar9;
      if (cVar12 != '\0') {
        psVar6 = (short *)FUN_ffffff80085f52a0(param_1);
        if (psVar6 != (short *)0x0) {
          sVar2 = *psVar6;
          FUN_ffffff8008681820(param_1 + 0x10);
          FUN_ffffff8008086b80();
          for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
              plVar10 = (long *)*plVar10) {
            if (*(short *)(plVar10 + 6) == sVar2) {
              FUN_ffffff8008086d88();
              if ((plVar10 != (long *)0x0) && (lVar5 = plVar10[0xac], lVar5 != 0)) {
                *(undefined2 *)(lVar5 + 0x32) = 9;
                FUN_ffffff8008681820(&DAT_ffffff8008a78120);
                for (puVar8 = DAT_ffffff8008a78148; (undefined8 **)puVar8 != &DAT_ffffff8008a78148;
                    puVar8 = (undefined8 *)*puVar8) {
                  if ((code *)puVar8[3] != (code *)0x0) {
                    (*(code *)puVar8[3])(lVar5,cVar12);
                  }
                }
LAB_ffffff80085f93e0:
                FUN_ffffff8008681908(&DAT_ffffff8008a78120);
                if (*(code **)(lVar5 + 0x568) != (code *)0x0) {
                  (**(code **)(lVar5 + 0x568))(lVar5,cVar12);
                }
                FUN_ffffff80085f7578(lVar5);
              }
              goto LAB_ffffff80085f9014;
            }
          }
          goto LAB_ffffff80085f98c8;
        }
        goto LAB_ffffff80085f9594;
      }
    }
    else if (uVar7 == 0x803) {
      cVar12 = *pcVar9;
      if (cVar12 != '\0') {
        psVar6 = (short *)FUN_ffffff80085f52a0(param_1);
        if (psVar6 != (short *)0x0) {
          FUN_ffffff8008681820(param_1 + 0x10);
          sVar2 = *psVar6;
          FUN_ffffff8008086b80();
          for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
              plVar10 = (long *)*plVar10) {
            if (*(short *)(plVar10 + 6) == sVar2) goto LAB_ffffff80085f9080;
          }
          goto LAB_ffffff80085f9890;
        }
        goto LAB_ffffff80085f9594;
      }
    }
    else {
      if (uVar7 != 0x41c) goto LAB_ffffff80085f8d6c;
      cVar12 = *pcVar9;
      if (cVar12 != '\0') {
        psVar6 = (short *)FUN_ffffff80085f52a0(param_1);
        if (psVar6 != (short *)0x0) {
          FUN_ffffff8008681820(param_1 + 0x10);
          sVar2 = *psVar6;
          FUN_ffffff8008086b80();
          for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
              plVar10 = (long *)*plVar10) {
            if (*(short *)(plVar10 + 6) == sVar2) {
              FUN_ffffff8008086d88();
              if ((plVar10 == (long *)0x0) || (*(short *)((long)plVar10 + 0x32) != 7))
              goto LAB_ffffff80085f985c;
              FUN_ffffff8008681820(&DAT_ffffff8008a78120);
              puVar8 = DAT_ffffff8008a78148;
              if ((undefined8 **)DAT_ffffff8008a78148 != &DAT_ffffff8008a78148) {
                do {
                  if ((code *)puVar8[3] != (code *)0x0) {
                    (*(code *)puVar8[3])(plVar10,cVar12);
                  }
                  puVar8 = (undefined8 *)*puVar8;
                } while ((undefined8 **)puVar8 != &DAT_ffffff8008a78148);
              }
              goto LAB_ffffff80085f8ec4;
            }
          }
          goto LAB_ffffff80085f9888;
        }
        goto LAB_ffffff80085f9594;
      }
    }
  }
  else if (uVar7 == 0x200d) {
    if (*pcVar9 == '\0') {
      lVar5 = FUN_ffffff80085f52a0(param_1);
      if (lVar5 == 0) goto LAB_ffffff80085f9594;
      FUN_ffffff8008681820();
      cVar12 = *(char *)(lVar5 + 5);
      FUN_ffffff8008086b80();
      for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
          plVar10 = (long *)*plVar10) {
        if (((*(char *)((long)plVar10 + 0x35) == -0x80) &&
            (*(char *)((long)plVar10 + 0x1a) == cVar12)) &&
           (iVar4 = FUN_ffffff8008270110((long)plVar10 + 0x14,lVar5 + 6,6), iVar4 == 0)) {
          FUN_ffffff8008086d88();
          if (plVar10 != (long *)0x0) {
            *(undefined1 *)(plVar10 + 5) = *(undefined1 *)(lVar5 + 0xc);
            if (*(char *)(lVar5 + 0xc) == '\x01') {
              *(undefined4 *)((long)plVar10 + 0x22) = *(undefined4 *)(param_1 + 0x5e);
              *(undefined4 *)((long)plVar10 + 0x24) = *(undefined4 *)(param_1 + 0x60);
            }
            else {
              *(undefined4 *)((long)plVar10 + 0x22) = *(undefined4 *)(param_1 + 0x4c);
              *(undefined4 *)((long)plVar10 + 0x24) = *(undefined4 *)(param_1 + 0x4e);
            }
            *(undefined1 *)((long)plVar10 + 0x2f) = *(undefined1 *)(lVar5 + 5);
            *(undefined4 *)((long)plVar10 + 0x29) = *(undefined4 *)(lVar5 + 6);
            *(undefined4 *)((long)plVar10 + 0x2b) = *(undefined4 *)(lVar5 + 8);
            if (*(char *)(lVar5 + 4) == '\0') {
              FUN_ffffff800803c1d0
                        (4,*(undefined8 *)(plVar10[0xa8] + 0x650),plVar10 + 0x41,
                         *(undefined2 *)(plVar10 + 0xd));
            }
          }
          goto LAB_ffffff80085f9014;
        }
      }
LAB_ffffff80085f98c8:
      FUN_ffffff8008086d88();
LAB_ffffff80085f9014:
      local_18 = param_1 + 0x10;
      FUN_ffffff8008681908(local_18);
      uVar7 = *param_3;
      goto LAB_ffffff80085f8d6c;
    }
  }
  else if (uVar7 < 0x200e) {
    if (uVar7 != 0x80b) goto LAB_ffffff80085f8d6c;
    if (*pcVar9 != '\0') {
      lVar5 = FUN_ffffff80085f52a0(param_1);
      if (lVar5 != 0) {
        FUN_ffffff8008681820(param_1 + 0x10);
        FUN_ffffff8008086b80();
        for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
            plVar10 = (long *)*plVar10) {
          if ((*(char *)((long)plVar10 + 0x35) == '\x01') &&
             (iVar4 = FUN_ffffff8008270110((long)plVar10 + 0x14,lVar5,6), iVar4 == 0)) {
            FUN_ffffff8008086d88();
            if (plVar10 != (long *)0x0) {
              FUN_ffffff800826f450(3,plVar10 + 0x14);
            }
            goto LAB_ffffff80085f950c;
          }
        }
        goto LAB_ffffff80085f9890;
      }
      goto LAB_ffffff80085f9594;
    }
  }
  else if (uVar7 == 0x2016) {
    cVar12 = *pcVar9;
    if (cVar12 != '\0') {
      psVar6 = (short *)FUN_ffffff80085f52a0(param_1);
      if (psVar6 != (short *)0x0) {
        FUN_ffffff8008681820(param_1 + 0x10);
        sVar2 = *psVar6;
        FUN_ffffff8008086b80();
        plVar10 = *(long **)(param_1 + 0xb20);
        if ((long *)(param_1 + 0xb20) != plVar10) {
LAB_ffffff80085f9264:
          if ((short)plVar10[6] != sVar2) goto LAB_ffffff80085f9258;
          FUN_ffffff8008086d88();
          if ((plVar10 != (long *)0x0) && (*(short *)((long)plVar10 + 0x32) == 7)) {
            FUN_ffffff8008681820(&DAT_ffffff8008a78120);
            puVar8 = DAT_ffffff8008a78148;
            if ((undefined8 **)DAT_ffffff8008a78148 != &DAT_ffffff8008a78148) {
              do {
                if ((code *)puVar8[3] != (code *)0x0) {
                  (*(code *)puVar8[3])(plVar10,cVar12);
                }
                puVar8 = (undefined8 *)*puVar8;
              } while ((undefined8 **)puVar8 != &DAT_ffffff8008a78148);
            }
LAB_ffffff80085f8ec4:
            FUN_ffffff8008681908(&DAT_ffffff8008a78120);
            if ((code *)plVar10[0xad] != (code *)0x0) {
              (*(code *)plVar10[0xad])(plVar10,cVar12);
            }
            plVar1 = plVar10 + 2;
            Hint_Prefetch(plVar1,2,0,1);
            do {
              iVar4 = (int)*plVar1 + -1;
              cVar12 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar3) {
                *(int *)plVar1 = iVar4;
                cVar12 = ExclusiveMonitorsStatus();
              }
            } while (cVar12 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar4 == 0) {
              cVar12 = *(char *)((long)plVar10 + 0x35);
              if (cVar12 == -0x80) {
LAB_ffffff80085f9a94:
                uVar11 = 0;
                FUN_ffffff800803d568(plVar10 + 0x35);
                if (*(short *)((long)plVar10 + 0x32) == 1) {
                  uVar11 = (ulong)*(ushort *)((long)plVar10 + 0x66) << 1;
                  if (*(char *)((long)plVar10 + 0x37) != '\0') {
                    uVar11 = (ulong)*(ushort *)((long)plVar10 + 0x66);
                  }
                }
              }
              else if (cVar12 == -0x7f) {
                uVar11 = (ulong)*(ushort *)((long)plVar10 + 0x66);
              }
              else {
                uVar11 = 0;
                if (cVar12 == '\x01') goto LAB_ffffff80085f9a94;
              }
              FUN_ffffff800803d568(plVar10 + 0x1d);
              FUN_ffffff800803c1d0(4,*(undefined8 *)(plVar10[0xa8] + 0x650),plVar10 + 0x1d,uVar11);
            }
          }
          goto LAB_ffffff80085f985c;
        }
        goto LAB_ffffff80085f9888;
      }
      goto LAB_ffffff80085f9594;
    }
  }
  else {
    if (uVar7 != 0x2019) goto LAB_ffffff80085f8d6c;
    if (*pcVar9 != '\0') {
      FUN_ffffff8008681820(param_1 + 0x10);
      psVar6 = (short *)FUN_ffffff80085f52a0(param_1,0x2019);
      if (psVar6 != (short *)0x0) {
        sVar2 = *psVar6;
        FUN_ffffff8008086b80();
        plVar10 = *(long **)(param_1 + 0xb20);
        if ((long *)(param_1 + 0xb20) != plVar10) {
LAB_ffffff80085f956c:
          if ((short)plVar10[6] != sVar2) goto LAB_ffffff80085f9560;
          FUN_ffffff8008086d88();
          if ((plVar10 != (long *)0x0) && (*(short *)((long)plVar10 + 0x32) == 1)) {
            FUN_ffffff80085f6098(plVar10,5);
            plVar1 = plVar10 + 2;
            Hint_Prefetch(plVar1,2,0,1);
            do {
              iVar4 = (int)*plVar1 + -1;
              cVar12 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar3) {
                *(int *)plVar1 = iVar4;
                cVar12 = ExclusiveMonitorsStatus();
              }
            } while (cVar12 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar4 == 0) {
              cVar12 = *(char *)((long)plVar10 + 0x35);
              if (cVar12 == -0x80) {
LAB_ffffff80085f9ad0:
                uVar11 = 0;
                FUN_ffffff800803d568(plVar10 + 0x35);
                if (*(short *)((long)plVar10 + 0x32) == 1) {
                  uVar11 = (ulong)*(ushort *)((long)plVar10 + 0x66) << 1;
                  if (*(char *)((long)plVar10 + 0x37) != '\0') {
                    uVar11 = (ulong)*(ushort *)((long)plVar10 + 0x66);
                  }
                }
              }
              else if (cVar12 == -0x7f) {
                uVar11 = (ulong)*(ushort *)((long)plVar10 + 0x66);
              }
              else {
                uVar11 = 0;
                if (cVar12 == '\x01') goto LAB_ffffff80085f9ad0;
              }
              FUN_ffffff800803d568(plVar10 + 0x1d);
              FUN_ffffff800803c1d0(4,*(undefined8 *)(plVar10[0xa8] + 0x650),plVar10 + 0x1d,uVar11);
            }
          }
          goto LAB_ffffff80085f958c;
        }
LAB_ffffff80085f98fc:
        FUN_ffffff8008086d88();
      }
LAB_ffffff80085f958c:
      FUN_ffffff8008681908(param_1 + 0x10);
      goto LAB_ffffff80085f9594;
    }
  }
LAB_ffffff80085f8d28:
  FUN_ffffff800803d568(param_1 + 0x7c8);
LAB_ffffff80085f8d70:
  if ((pcVar9[1] != '\0') && (((uint)*(undefined8 *)(param_1 + 0x40) >> 9 & 1) == 0)) {
    *(undefined4 *)(param_1 + 0x608) = 1;
  }
  if ((*pcVar9 != '\0') ||
     ((*(long *)(param_1 + 0xa30) != 0 && (*(char *)(*(long *)(param_1 + 0xa30) + 0x33) == '\0'))))
  {
    FUN_ffffff80085f54d8(param_1,*param_3,*pcVar9,param_5,param_6);
  }
  if ((*(int *)(param_1 + 0x608) != 0) && (*(long *)(param_1 + 0xa18) != param_1 + 0xa18)) {
    FUN_ffffff800803bec0(4,*(undefined8 *)(param_1 + 0x650),param_1 + 0x848);
  }
  return;
LAB_ffffff80085f8e50:
  plVar10 = (long *)*plVar10;
  if ((long *)(param_1 + 0xb20) == plVar10) goto LAB_ffffff80085f9888;
  goto LAB_ffffff80085f8e5c;
LAB_ffffff80085f9080:
  FUN_ffffff8008086d88();
  if (plVar10 != (long *)0x0) {
    FUN_ffffff800826f450(4,(long)plVar10 + 0xa0);
    iVar4 = FUN_ffffff800826f4f0(5,(long)plVar10 + 0xa0);
    if (iVar4 != 0) {
      FUN_ffffff80085f76f0(plVar10,cVar12);
    }
  }
LAB_ffffff80085f950c:
  FUN_ffffff8008681908(param_1 + 0x10);
  uVar7 = *param_3;
  goto LAB_ffffff80085f8d6c;
LAB_ffffff80085f9258:
  plVar10 = (long *)*plVar10;
  if ((long *)(param_1 + 0xb20) == plVar10) goto LAB_ffffff80085f9888;
  goto LAB_ffffff80085f9264;
LAB_ffffff80085f9560:
  plVar10 = (long *)*plVar10;
  if ((long *)(param_1 + 0xb20) == plVar10) goto LAB_ffffff80085f98fc;
  goto LAB_ffffff80085f956c;
}

