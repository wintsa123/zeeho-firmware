// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_0008c818
// address: 0x8c818
// body: available
// range: 0x8c818-0x8c8e5 inclusive
// range: 0x8c99c-0x8d105 inclusive
// range: 0x8d114-0x8d5ff inclusive
// range: 0x8d614-0x8d693 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0008c818(int param_1,int param_2,byte *param_3,uint *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  char **ppcVar5;
  char extraout_r2;
  uint uVar6;
  char **ppcVar7;
  int *piVar8;
  byte bVar9;
  byte *pbVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  char *pcVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined1 *local_478 [2];
  undefined4 local_470;
  ushort local_46c;
  undefined2 local_46a;
  undefined1 *local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_454;
  undefined4 local_420 [3];
  undefined4 local_414;
  undefined1 auStack_410 [760];
  char *local_118;
  char *local_114;
  int local_110;
  uint *local_10c;
  char **local_108;
  uint local_104;
  int local_100;
  byte *local_fc;
  undefined4 local_f8;
  int local_f4;
  char *local_f0;
  uint local_ec;
  char local_e5;
  char local_e4;
  char local_e3;
  char **local_e0;
  char *local_dc;
  char *local_d8;
  char *local_d4 [16];
  char local_94 [98];
  char acStack_32 [6];
  
  local_10c = param_4;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
    FUN_0008bc94();
  }
  if (*(int *)(param_2 + 100) << 0x1f < 0) {
    uVar4 = *(ushort *)(param_2 + 0xc);
    uVar6 = (uint)uVar4;
  }
  else {
    uVar4 = *(ushort *)(param_2 + 0xc);
    uVar6 = (uint)uVar4;
    if (-1 < (int)(short)uVar4 << 0x16) {
      FUN_00089004(*(undefined4 *)(param_2 + 0x58));
      uVar4 = *(ushort *)(param_2 + 0xc);
      uVar6 = (uint)uVar4;
    }
  }
  if (-1 < (int)(uVar6 << 0x12)) {
    *(ushort *)(param_2 + 0xc) = uVar4 | 0x2000;
    uVar6 = (uint)(uVar4 | 0x2000);
    *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xffffdfff;
  }
  if ((-1 < (int)(uVar6 << 0x1c)) || (*(int *)(param_2 + 0x10) == 0)) {
    iVar2 = FUN_0008d6b0(param_1,param_2);
    if (iVar2 != 0) {
      if (*(int *)(param_2 + 100) << 0x1f < 0) {
        return -1;
      }
      if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x16) < 0) {
        return -1;
      }
      FUN_0008900c(*(undefined4 *)(param_2 + 0x58));
      return -1;
    }
    uVar6 = (uint)*(ushort *)(param_2 + 0xc);
  }
  if (((uVar6 & 0x1a) == 10) && (-1 < *(short *)(param_2 + 0xe))) {
    if ((-1 < *(int *)(param_2 + 100) << 0x1f) && (-1 < (int)(uVar6 << 0x16))) {
      FUN_0008900c(*(undefined4 *)(param_2 + 0x58));
    }
    local_46c = *(ushort *)(param_2 + 0xc) & 0xfffd;
    local_414 = *(undefined4 *)(param_2 + 100);
    local_46a = *(undefined2 *)(param_2 + 0xe);
    local_45c = *(undefined4 *)(param_2 + 0x1c);
    local_454 = *(undefined4 *)(param_2 + 0x24);
    local_478[0] = auStack_410;
    local_470 = 0x400;
    local_464 = 0x400;
    local_460 = 0;
    local_468 = local_478[0];
    FUN_00088ff8(local_420);
    iVar2 = FUN_0008c818(param_1,local_478,param_3,param_4);
    if ((-1 < iVar2) && (iVar3 = FUN_0008bc2c(param_1,local_478), iVar3 != 0)) {
      iVar2 = -1;
    }
    if ((int)((uint)local_46c << 0x19) < 0) {
      *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x40;
    }
    FUN_00088ffc(local_420[0]);
    return iVar2;
  }
  local_e0 = local_d4;
  local_dc = (char *)0x0;
  local_d8 = (char *)0x0;
  local_f8 = 0;
  local_f4 = 0;
  local_100 = 0;
  ppcVar5 = local_d4;
  local_fc = (byte *)0x0;
  local_110 = 0;
LAB_0008c898:
  bVar9 = *param_3;
  if (bVar9 != 0) {
    pbVar17 = param_3;
    do {
      if (bVar9 == 0x25) {
        pbVar10 = pbVar17 + -(int)param_3;
        if (pbVar10 != (byte *)0x0) goto LAB_0008cb1a;
        goto LAB_0008c8b8;
      }
      pbVar17 = pbVar17 + 1;
      bVar9 = *pbVar17;
    } while (bVar9 != 0);
    pbVar10 = pbVar17 + -(int)param_3;
    if (pbVar10 != (byte *)0x0) {
LAB_0008cb1a:
      local_dc = local_dc + 1;
      local_d8 = local_d8 + (int)pbVar10;
      *ppcVar5 = (char *)param_3;
      ppcVar5[1] = (char *)pbVar10;
      if ((int)local_dc < 8) {
        ppcVar5 = ppcVar5 + 2;
      }
      else if (local_d8 == (char *)0x0) {
        ppcVar5 = local_d4;
        local_dc = (char *)0x0;
      }
      else {
        iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
        if (iVar2 != 0) goto LAB_0008cb62;
        ppcVar5 = local_d4;
      }
      local_110 = local_110 + (int)pbVar10;
LAB_0008c8b8:
      if (*pbVar17 != 0) {
        uVar11 = 0;
        local_e5 = '\0';
        uVar6 = (uint)pbVar17[1];
        local_114 = (char *)0x0;
        pcVar18 = (char *)0xffffffff;
        param_3 = pbVar17 + 1;
LAB_0008c8d6:
        param_3 = param_3 + 1;
LAB_0008c8d8:
        pcVar19 = pcVar18;
        switch(uVar6) {
        case 0x20:
          goto switchD_0008c8e2_caseD_20;
        default:
          if (uVar6 == 0) goto LAB_0008cb56;
          local_118 = (char *)0x1;
          ppcVar7 = (char **)local_94;
          local_94[0] = (char)uVar6;
          break;
        case 0x23:
          uVar6 = (uint)*param_3;
          uVar11 = uVar11 | 1;
          goto LAB_0008c8d6;
        case 0x27:
          iVar2 = FUN_00088ff0(param_1);
          local_f8 = *(undefined4 *)(iVar2 + 4);
          iVar2 = FUN_00019580(local_f8);
          local_f4 = iVar2;
          iVar3 = FUN_00088ff0(param_1);
          local_fc = *(byte **)(iVar3 + 8);
          if (((iVar2 == 0) || (local_fc == (byte *)0x0)) || (*local_fc == 0))
          goto switchD_0008c8e2_caseD_74;
          uVar6 = (uint)*param_3;
          uVar11 = uVar11 | 0x400;
          goto LAB_0008c8d6;
        case 0x2a:
          local_114 = (char *)*local_10c;
          if ((int)local_114 < 0) {
            local_114 = (char *)-(int)local_114;
            local_10c = local_10c + 1;
            goto switchD_0008c8e2_caseD_2d;
          }
          uVar6 = (uint)*param_3;
          local_10c = local_10c + 1;
          goto LAB_0008c8d6;
        case 0x2b:
          uVar6 = (uint)*param_3;
          local_e5 = '+';
          goto LAB_0008c8d6;
        case 0x2d:
switchD_0008c8e2_caseD_2d:
          uVar6 = (uint)*param_3;
          uVar11 = uVar11 | 4;
          goto LAB_0008c8d6;
        case 0x2e:
          uVar6 = (uint)*param_3;
          if (uVar6 == 0x2a) {
            uVar6 = (uint)param_3[1];
            pcVar18 = (char *)(*local_10c | (int)*local_10c >> 0x1f);
            param_3 = param_3 + 1;
            local_10c = local_10c + 1;
            goto LAB_0008c8d6;
          }
          pcVar18 = (char *)0x0;
          param_3 = param_3 + 1;
          while (uVar6 - 0x30 < 10) {
            pcVar18 = (char *)((uVar6 - 0x30) + (int)pcVar18 * 10);
            uVar6 = (uint)*param_3;
            param_3 = param_3 + 1;
          }
          goto LAB_0008c8d8;
        case 0x30:
          uVar6 = (uint)*param_3;
          uVar11 = uVar11 | 0x80;
          goto LAB_0008c8d6;
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
          goto switchD_0008c8e2_caseD_31;
        case 0x43:
        case 99:
          local_94[0] = (char)*local_10c;
          local_118 = (char *)0x1;
          ppcVar7 = (char **)local_94;
          local_10c = local_10c + 1;
          break;
        case 0x44:
          uVar11 = uVar11 | 0x10;
        case 100:
        case 0x69:
          if ((int)(uVar11 << 0x1a) < 0) {
            puVar14 = (uint *)((int)local_10c + 7U & 0xfffffff8);
            uVar16 = puVar14[1];
            uVar15 = *puVar14;
            local_10c = puVar14 + 2;
          }
          else {
            puVar14 = local_10c + 1;
            uVar15 = *local_10c;
            local_10c = puVar14;
            if ((int)(uVar11 << 0x1b) < 0) {
LAB_0008d31a:
              uVar16 = (int)uVar15 >> 0x1f;
            }
            else if ((int)(uVar11 << 0x19) < 0) {
              uVar16 = (int)(uVar15 << 0x10) >> 0x1f;
              uVar15 = (uint)(short)uVar15;
            }
            else {
              if (-1 < (int)(uVar11 << 0x16)) goto LAB_0008d31a;
              uVar16 = (int)(uVar15 << 0x18) >> 0x1f;
              uVar15 = (uint)(char)uVar15;
            }
          }
          if (-1 < (int)uVar16) {
            if ((pcVar18 == (char *)0xffffffff) ||
               (uVar11 = uVar11 & 0xffffff7f, uVar15 != 0 || uVar16 != 0)) {
LAB_0008ca26:
              uVar23 = CONCAT44(uVar16,uVar15);
              if (uVar16 != 0 || uVar16 < (9 < uVar15)) {
                uVar6 = 0;
                ppcVar7 = (char **)(acStack_32 + 2);
                pbVar17 = local_fc;
                local_118 = pcVar18;
                local_108 = ppcVar5;
                goto LAB_0008d434;
              }
            }
            else if (pcVar18 == (char *)0x0) goto LAB_0008d298;
LAB_0008ca30:
            acStack_32[1] = (char)uVar15 + '0';
            local_118 = (char *)0x1;
            ppcVar7 = (char **)(acStack_32 + 1);
            goto LAB_0008ca40;
          }
          bVar22 = uVar15 != 0;
          uVar15 = -uVar15;
          local_e5 = '-';
          uVar16 = -uVar16 - (uint)bVar22;
          iVar2 = 1;
          uVar6 = uVar11;
LAB_0008cade:
          uVar11 = uVar6;
          if ((pcVar18 == (char *)0xffffffff) ||
             (uVar11 = uVar6 & 0xffffff7f, uVar15 != 0 || uVar16 != 0)) {
            if (iVar2 == 1) goto LAB_0008ca26;
          }
          else {
            if (pcVar18 == (char *)0x0) {
              if (iVar2 == 0) {
                local_118 = (char *)(uVar6 & 1);
                if (local_118 == (char *)0x0) {
                  ppcVar7 = (char **)(acStack_32 + 2);
                }
                else {
                  acStack_32[1] = '0';
                  ppcVar7 = (char **)(acStack_32 + 1);
                }
              }
              else {
LAB_0008d298:
                local_118 = (char *)0x0;
                ppcVar7 = (char **)(acStack_32 + 2);
                pcVar19 = (char *)0x0;
              }
              goto LAB_0008ca40;
            }
            if (iVar2 == 1) goto LAB_0008ca30;
          }
          ppcVar7 = (char **)(acStack_32 + 2);
          if (iVar2 != 2) goto LAB_0008cebe;
          do {
            ppcVar7 = (char **)((int)ppcVar7 + -1);
            *(char *)ppcVar7 = *(char *)(local_100 + (uVar15 & 0xf));
            uVar15 = uVar15 >> 4 | uVar16 << 0x1c;
            uVar16 = uVar16 >> 4;
          } while (uVar15 != 0 || uVar16 != 0);
          goto LAB_0008ceb4;
        case 0x4f:
          uVar11 = uVar11 | 0x10;
        case 0x6f:
          if ((uVar11 & 0x20) == 0) {
            if ((uVar11 & 0x10) == 0) {
              if ((uVar11 & 0x40) == 0) {
                if ((uVar11 & 0x200) == 0) {
                  uVar15 = *local_10c;
                }
                else {
                  uVar15 = *local_10c & 0xff;
                }
                uVar16 = 0;
                local_10c = local_10c + 1;
              }
              else {
                uVar15 = *local_10c & 0xffff;
                uVar16 = 0;
                local_10c = local_10c + 1;
              }
            }
            else {
              uVar15 = *local_10c;
              uVar16 = 0;
              local_10c = local_10c + 1;
            }
          }
          else {
            puVar14 = (uint *)((int)local_10c + 7U & 0xfffffff8);
            uVar16 = puVar14[1];
            uVar15 = *puVar14;
            local_10c = puVar14 + 2;
          }
          uVar11 = uVar11 & 0xfffffbff;
          iVar2 = 0;
LAB_0008cad6:
          local_e5 = '\0';
          uVar6 = uVar11;
          goto LAB_0008cade;
        case 0x53:
        case 0x73:
          puVar14 = local_10c + 1;
          ppcVar7 = (char **)*local_10c;
          local_e5 = '\0';
          if (ppcVar7 != (char **)0x0) {
            if (pcVar18 == (char *)0xffffffff) {
              local_10c = puVar14;
              local_118 = (char *)FUN_00019580(ppcVar7);
              pcVar19 = (char *)0x0;
            }
            else {
              iVar2 = FUN_00019660(ppcVar7,0,pcVar18);
              if (iVar2 == 0) {
                pcVar19 = (char *)0x0;
                local_118 = pcVar18;
                local_10c = puVar14;
              }
              else {
                pcVar19 = (char *)0x0;
                local_118 = (char *)(iVar2 - (int)ppcVar7);
                local_10c = puVar14;
              }
            }
            goto LAB_0008ca40;
          }
          if ((char *)0x5 < pcVar18) {
            pcVar18 = (char *)0x6;
          }
          ppcVar7 = (char **)DAT_0008d608;
          local_118 = pcVar18;
          local_10c = puVar14;
          break;
        case 0x55:
          uVar11 = uVar11 | 0x10;
          goto LAB_0008cdc2;
        case 0x58:
          local_100 = DAT_0008d600;
          goto LAB_0008d382;
        case 0x68:
          uVar6 = (uint)*param_3;
          if (uVar6 == 0x68) {
            uVar6 = (uint)param_3[1];
            uVar11 = uVar11 | 0x200;
            param_3 = param_3 + 1;
          }
          else {
            uVar11 = uVar11 | 0x40;
          }
          goto LAB_0008c8d6;
        case 0x6a:
        case 0x71:
          uVar6 = (uint)*param_3;
          uVar11 = uVar11 | 0x20;
          goto LAB_0008c8d6;
        case 0x6c:
          goto switchD_0008c8e2_caseD_6c;
        case 0x6e:
          if ((int)(uVar11 << 0x1a) < 0) {
            piVar8 = (int *)*local_10c;
            *piVar8 = local_110;
            piVar8[1] = local_110 >> 0x1f;
            local_10c = local_10c + 1;
            goto LAB_0008c898;
          }
          if (-1 < (int)(uVar11 << 0x1b)) {
            if ((int)(uVar11 << 0x19) < 0) {
              *(short *)*local_10c = (short)local_110;
              local_10c = local_10c + 1;
              goto LAB_0008c898;
            }
            if ((int)(uVar11 << 0x16) < 0) {
              *(char *)*local_10c = (char)local_110;
              local_10c = local_10c + 1;
              goto LAB_0008c898;
            }
          }
          *(int *)*local_10c = local_110;
          local_10c = local_10c + 1;
          goto LAB_0008c898;
        case 0x70:
          uVar15 = *local_10c;
          local_e4 = '0';
          local_e3 = 'x';
          local_100 = DAT_0008d108;
          uVar11 = uVar11 | 2;
          uVar16 = 0;
          iVar2 = 2;
          local_10c = local_10c + 1;
          goto LAB_0008cad6;
        case 0x74:
        case 0x7a:
          goto switchD_0008c8e2_caseD_74;
        case 0x75:
LAB_0008cdc2:
          if ((uVar11 & 0x20) == 0) {
            if ((uVar11 & 0x10) == 0) {
              if ((uVar11 & 0x40) == 0) {
                if ((uVar11 & 0x200) == 0) {
                  uVar15 = *local_10c;
                }
                else {
                  uVar15 = *local_10c & 0xff;
                }
                uVar16 = 0;
                iVar2 = 1;
                local_10c = local_10c + 1;
              }
              else {
                uVar15 = *local_10c & 0xffff;
                iVar2 = 1;
                uVar16 = 0;
                local_10c = local_10c + 1;
              }
            }
            else {
              uVar15 = *local_10c;
              iVar2 = 1;
              uVar16 = 0;
              local_10c = local_10c + 1;
            }
          }
          else {
            puVar14 = (uint *)((int)local_10c + 7U & 0xfffffff8);
            uVar16 = puVar14[1];
            uVar15 = *puVar14;
            iVar2 = 1;
            local_10c = puVar14 + 2;
          }
          goto LAB_0008cad6;
        case 0x78:
          local_100 = DAT_0008d604;
LAB_0008d382:
          if ((uVar11 & 0x20) == 0) {
            if ((uVar11 & 0x10) == 0) {
              if ((uVar11 & 0x40) == 0) {
                if ((uVar11 & 0x200) == 0) {
                  uVar15 = *local_10c;
                }
                else {
                  uVar15 = *local_10c & 0xff;
                }
                local_10c = local_10c + 1;
                uVar16 = 0;
              }
              else {
                uVar15 = *local_10c & 0xffff;
                uVar16 = 0;
                local_10c = local_10c + 1;
              }
            }
            else {
              uVar15 = *local_10c;
              uVar16 = 0;
              local_10c = local_10c + 1;
            }
          }
          else {
            puVar14 = (uint *)((int)local_10c + 7U & 0xfffffff8);
            uVar16 = puVar14[1];
            uVar15 = *puVar14;
            local_10c = puVar14 + 2;
          }
          if (((int)(uVar11 << 0x1f) < 0) && (uVar15 != 0 || uVar16 != 0)) {
            uVar11 = uVar11 | 2;
            local_e4 = '0';
            local_e3 = (char)uVar6;
          }
          uVar11 = uVar11 & 0xfffffbff;
          iVar2 = 2;
          goto LAB_0008cad6;
        }
        local_e5 = '\0';
        pcVar19 = (char *)0x0;
        pcVar18 = local_118;
        goto LAB_0008cbc2;
      }
    }
  }
LAB_0008cb56:
  if ((local_d8 == (char *)0x0) || (iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0), iVar2 == 0)) {
    local_dc = (char *)0x0;
  }
LAB_0008cb62:
  if (*(int *)(param_2 + 100) << 0x1f < 0) {
    uVar6 = (uint)*(ushort *)(param_2 + 0xc);
  }
  else {
    uVar6 = (uint)*(ushort *)(param_2 + 0xc);
    if (-1 < (int)(uVar6 << 0x16)) {
      FUN_0008900c(*(undefined4 *)(param_2 + 0x58));
      uVar6 = (uint)*(ushort *)(param_2 + 0xc);
    }
  }
  if ((int)(uVar6 << 0x19) < 0) {
    return -1;
  }
  return local_110;
switchD_0008c8e2_caseD_6c:
  uVar6 = (uint)*param_3;
  if (uVar6 == 0x6c) {
    uVar6 = (uint)param_3[1];
    uVar11 = uVar11 | 0x20;
    param_3 = param_3 + 1;
  }
  else {
    uVar11 = uVar11 | 0x10;
  }
  goto LAB_0008c8d6;
  while (uVar23 = FUN_00018f80(uVar16,uVar15,10,0), !(uVar15 == 0 && (9 < uVar16) <= uVar15)) {
LAB_0008d434:
    uVar15 = (uint)((ulonglong)uVar23 >> 0x20);
    uVar16 = (uint)uVar23;
    FUN_00018f80(uVar16,uVar15,10,0);
    *(char *)((int)ppcVar7 + -1) = extraout_r2 + '0';
    ppcVar7 = (char **)((int)ppcVar7 + -1);
    uVar6 = uVar6 + 1;
    if ((((uVar11 & 0x400) != 0) && (*pbVar17 == uVar6)) && (uVar6 != 0xff)) {
      if (uVar15 == 0 && (9 < uVar16) <= uVar15) break;
      ppcVar7 = (char **)((int)ppcVar7 + -local_f4);
      FUN_000857dc(ppcVar7,local_f8,local_f4);
      if (pbVar17[1] != 0) {
        pbVar17 = pbVar17 + 1;
      }
      uVar6 = 0;
      uVar23 = FUN_00018f80(uVar16,uVar15,10,0);
      goto LAB_0008d434;
    }
  }
  ppcVar5 = local_108;
  pcVar19 = local_118;
  local_118 = acStack_32 + (2 - (int)ppcVar7);
  local_fc = pbVar17;
LAB_0008ca40:
  pcVar18 = local_118;
  if ((int)local_118 < (int)pcVar19) {
    pcVar18 = pcVar19;
  }
  if (local_e5 != '\0') {
    pcVar18 = pcVar18 + 1;
  }
LAB_0008cbc2:
  pcVar1 = DAT_0008d110;
  local_108 = (char **)(uVar11 & 2);
  if (local_108 != (char **)0x0) {
    pcVar18 = pcVar18 + 2;
  }
  local_104 = uVar11 & 0x84;
  if ((local_104 == 0) && (pcVar12 = local_114 + -(int)pcVar18, 0 < (int)pcVar12)) {
    if ((int)pcVar12 < 0x11) {
      local_dc = local_dc + 1;
      pcVar1 = DAT_0008d60c;
    }
    else {
      local_f0 = pcVar19;
      local_ec = uVar11;
      do {
        while( true ) {
          pcVar13 = pcVar12;
          pcVar19 = local_dc + 1;
          local_d8 = local_d8 + 0x10;
          *ppcVar5 = pcVar1;
          ppcVar5[1] = (char *)0x10;
          if (7 < (int)pcVar19) break;
          pcVar21 = local_dc + 2;
          ppcVar5 = ppcVar5 + 2;
          local_dc = pcVar19;
LAB_0008d11e:
          pcVar12 = pcVar13 + -0x10;
          if ((int)(pcVar13 + -0x10) < 0x11) goto LAB_0008d15e;
        }
        if (local_d8 == (char *)0x0) {
          pcVar21 = (char *)0x1;
          ppcVar5 = local_d4;
          local_dc = (char *)0x0;
          goto LAB_0008d11e;
        }
        ppcVar5 = local_d4;
        local_dc = pcVar19;
        iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
        if (iVar2 != 0) goto LAB_0008cb62;
        pcVar12 = pcVar13 + -0x10;
        pcVar21 = local_dc + 1;
      } while (0x10 < (int)(pcVar13 + -0x10));
LAB_0008d15e:
      local_dc = pcVar21;
      pcVar12 = pcVar13 + -0x10;
      uVar11 = local_ec;
      pcVar19 = local_f0;
    }
    local_d8 = local_d8 + (int)pcVar12;
    *ppcVar5 = pcVar1;
    ppcVar5[1] = pcVar12;
    if ((int)local_dc < 8) {
      ppcVar5 = ppcVar5 + 2;
      pcVar1 = local_dc + 1;
      goto LAB_0008cbe8;
    }
    if (local_d8 != (char *)0x0) {
      iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
      if (iVar2 != 0) goto LAB_0008cb62;
      ppcVar5 = local_d4;
      pcVar1 = local_dc + 1;
      goto LAB_0008cbe8;
    }
    if (local_e5 != '\0') {
      pcVar1 = (char *)0x1;
      local_d4[0] = &local_e5;
      local_d4[1] = (char *)0x1;
      ppcVar5 = local_d4;
      local_d8 = (char *)0x1;
      goto LAB_0008cc0a;
    }
    if (local_108 != (char **)0x0) {
      local_d8 = (char *)0x2;
      local_d4[0] = &local_e4;
      local_d4[1] = (char *)0x2;
      pcVar12 = (char *)0x1;
      ppcVar5 = local_d4;
      goto LAB_0008d0d6;
    }
    pcVar12 = (char *)0x1;
    ppcVar5 = local_d4;
    local_dc = (char *)0x0;
LAB_0008cc5a:
    pcVar19 = pcVar19 + -(int)local_118;
    if ((int)pcVar19 < 1) goto LAB_0008cc66;
LAB_0008cfe0:
    pcVar1 = DAT_0008d10c;
    if (0x10 < (int)pcVar19) {
      local_108 = ppcVar7;
      local_104 = uVar11;
      do {
        while( true ) {
          pcVar13 = pcVar19;
          pcVar19 = local_dc + 1;
          local_d8 = local_d8 + 0x10;
          *ppcVar5 = pcVar1;
          ppcVar5[1] = (char *)0x10;
          if (7 < (int)pcVar19) break;
          pcVar12 = local_dc + 2;
          ppcVar5 = ppcVar5 + 2;
          local_dc = pcVar19;
LAB_0008d00e:
          pcVar19 = pcVar13 + -0x10;
          if ((int)(pcVar13 + -0x10) < 0x11) goto LAB_0008d04a;
        }
        if (local_d8 == (char *)0x0) {
          pcVar12 = (char *)0x1;
          ppcVar5 = local_d4;
          local_dc = (char *)0x0;
          goto LAB_0008d00e;
        }
        ppcVar5 = local_d4;
        local_dc = pcVar19;
        iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
        if (iVar2 != 0) goto LAB_0008cb62;
        pcVar12 = local_dc + 1;
        pcVar19 = pcVar13 + -0x10;
      } while (0x10 < (int)(pcVar13 + -0x10));
LAB_0008d04a:
      pcVar19 = pcVar13 + -0x10;
      ppcVar7 = local_108;
      uVar11 = local_104;
    }
    local_d8 = local_d8 + (int)pcVar19;
    *ppcVar5 = pcVar1;
    ppcVar5[1] = pcVar19;
    if ((int)pcVar12 < 8) {
      ppcVar5 = ppcVar5 + 2;
      pcVar12 = pcVar12 + 1;
      goto LAB_0008cc66;
    }
    if (local_d8 != (char *)0x0) {
      local_dc = pcVar12;
      iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
      if (iVar2 != 0) goto LAB_0008cb62;
      pcVar12 = local_dc + 1;
      ppcVar5 = local_d4;
      goto LAB_0008cc66;
    }
    local_d4[1] = local_118;
    local_d8 = local_118;
    local_dc = (char *)0x1;
    ppcVar5 = local_d4;
    local_d4[0] = (char *)ppcVar7;
LAB_0008cf08:
    ppcVar5 = ppcVar5 + 2;
LAB_0008cc9c:
    if ((int)(uVar11 << 0x1d) < 0) {
      pcVar19 = local_114 + -(int)pcVar18;
      if (0 < (int)pcVar19) {
LAB_0008d1a8:
        pcVar1 = DAT_0008d60c;
        if ((int)pcVar19 < 0x11) {
          pcVar12 = local_dc + 1;
        }
        else {
          do {
            while( true ) {
              pcVar13 = pcVar19;
              pcVar19 = local_dc + 1;
              local_d8 = local_d8 + 0x10;
              *ppcVar5 = pcVar1;
              ppcVar5[1] = (char *)0x10;
              if (7 < (int)pcVar19) break;
              pcVar12 = local_dc + 2;
              ppcVar5 = ppcVar5 + 2;
              local_dc = pcVar19;
LAB_0008d1ce:
              pcVar19 = pcVar13 + -0x10;
              if ((int)(pcVar13 + -0x10) < 0x11) goto LAB_0008d206;
            }
            if (local_d8 == (char *)0x0) {
              pcVar12 = (char *)0x1;
              ppcVar5 = local_d4;
              local_dc = (char *)0x0;
              goto LAB_0008d1ce;
            }
            local_dc = pcVar19;
            iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
            if (iVar2 != 0) goto LAB_0008cb62;
            pcVar12 = local_dc + 1;
            ppcVar5 = local_d4;
            pcVar19 = pcVar13 + -0x10;
          } while (0x10 < (int)(pcVar13 + -0x10));
LAB_0008d206:
          pcVar19 = pcVar13 + -0x10;
        }
        local_d8 = local_d8 + (int)pcVar19;
        *ppcVar5 = pcVar1;
        ppcVar5[1] = pcVar19;
        local_dc = pcVar12;
        if (7 < (int)pcVar12) {
          if (local_d8 == (char *)0x0) goto LAB_0008d240;
          iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
          if (iVar2 != 0) goto LAB_0008cb62;
        }
      }
    }
    pcVar19 = local_114;
    if ((int)local_114 < (int)pcVar18) {
      pcVar19 = pcVar18;
    }
    local_110 = local_110 + (int)pcVar19;
    if ((local_d8 != (char *)0x0) && (iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0), iVar2 != 0))
    goto LAB_0008cb62;
  }
  else {
    pcVar1 = local_dc + 1;
LAB_0008cbe8:
    pcVar12 = pcVar1;
    if (local_e5 == '\0') {
LAB_0008cc12:
      if (local_108 != (char **)0x0) {
        local_d8 = local_d8 + 2;
        *ppcVar5 = &local_e4;
        ppcVar5[1] = (char *)0x2;
        if ((int)pcVar12 < 8) {
LAB_0008d0d6:
          local_dc = pcVar12;
LAB_0008d0d8:
          ppcVar5 = ppcVar5 + 2;
          pcVar12 = local_dc + 1;
        }
        else {
          if (local_d8 == (char *)0x0) goto LAB_0008d27c;
          local_dc = pcVar12;
          iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
          if (iVar2 != 0) goto LAB_0008cb62;
          ppcVar5 = local_d4;
          pcVar12 = local_dc + 1;
        }
      }
    }
    else {
      local_d8 = local_d8 + 1;
      *ppcVar5 = &local_e5;
      local_dc = (char *)0x1;
      ppcVar5[1] = (char *)0x1;
      if ((int)pcVar1 < 8) {
LAB_0008cc0a:
        ppcVar5 = ppcVar5 + 2;
        pcVar12 = pcVar1 + 1;
        local_dc = pcVar1;
        goto LAB_0008cc12;
      }
      if (local_d8 != (char *)0x0) {
        local_dc = pcVar1;
        iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
        if (iVar2 != 0) goto LAB_0008cb62;
        ppcVar5 = local_d4;
        pcVar12 = local_dc + 1;
        goto LAB_0008cc12;
      }
      if (local_108 != (char **)0x0) {
        local_d8 = (char *)0x2;
        local_d4[0] = &local_e4;
        local_d4[1] = (char *)0x2;
        ppcVar5 = local_d4;
        goto LAB_0008d0d8;
      }
LAB_0008d27c:
      pcVar12 = (char *)0x1;
      ppcVar5 = local_d4;
      local_dc = local_d8;
    }
    pcVar1 = DAT_0008d10c;
    if ((local_104 != 0x80) || (pcVar13 = local_114 + -(int)pcVar18, (int)pcVar13 < 1))
    goto LAB_0008cc5a;
    if ((int)pcVar13 < 0x11) {
      pcVar1 = DAT_0008d610;
      local_dc = pcVar12;
    }
    else {
      local_108 = ppcVar7;
      local_104 = uVar11;
      do {
        while( true ) {
          pcVar21 = pcVar13;
          pcVar12 = local_dc + 1;
          local_d8 = local_d8 + 0x10;
          *ppcVar5 = pcVar1;
          ppcVar5[1] = (char *)0x10;
          if (7 < (int)pcVar12) break;
          pcVar20 = local_dc + 2;
          ppcVar5 = ppcVar5 + 2;
          local_dc = pcVar12;
LAB_0008cf46:
          pcVar13 = pcVar21 + -0x10;
          if ((int)(pcVar21 + -0x10) < 0x11) goto LAB_0008cf8c;
        }
        if (local_d8 == (char *)0x0) {
          pcVar20 = (char *)0x1;
          ppcVar5 = local_d4;
          local_dc = (char *)0x0;
          goto LAB_0008cf46;
        }
        ppcVar5 = local_d4;
        local_dc = pcVar12;
        iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
        if (iVar2 != 0) goto LAB_0008cb62;
        pcVar20 = local_dc + 1;
        pcVar13 = pcVar21 + -0x10;
      } while (0x10 < (int)(pcVar21 + -0x10));
LAB_0008cf8c:
      pcVar13 = pcVar21 + -0x10;
      ppcVar7 = local_108;
      uVar11 = local_104;
      local_dc = pcVar20;
    }
    local_d8 = local_d8 + (int)pcVar13;
    *ppcVar5 = pcVar1;
    ppcVar5[1] = pcVar13;
    if ((int)local_dc < 8) {
      ppcVar5 = ppcVar5 + 2;
      pcVar12 = local_dc + 1;
      goto LAB_0008cc5a;
    }
    if (local_d8 == (char *)0x0) {
      pcVar12 = (char *)0x1;
      ppcVar5 = local_d4;
      local_dc = (char *)0x0;
      goto LAB_0008cc5a;
    }
    iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
    if (iVar2 != 0) goto LAB_0008cb62;
    pcVar19 = pcVar19 + -(int)local_118;
    pcVar12 = local_dc + 1;
    ppcVar5 = local_d4;
    if (0 < (int)pcVar19) goto LAB_0008cfe0;
LAB_0008cc66:
    *ppcVar5 = (char *)ppcVar7;
    local_d8 = local_d8 + (int)local_118;
    ppcVar5[1] = local_118;
    local_dc = pcVar12;
    if ((int)pcVar12 < 8) goto LAB_0008cf08;
    if (local_d8 != (char *)0x0) {
      iVar2 = FUN_0008c7a0(param_1,param_2,&local_e0);
      if (iVar2 != 0) goto LAB_0008cb62;
      ppcVar5 = local_d4;
      goto LAB_0008cc9c;
    }
    if (((int)(uVar11 << 0x1d) < 0) && (pcVar19 = local_114 + -(int)pcVar18, 0 < (int)pcVar19)) {
      ppcVar5 = local_d4;
      local_dc = (char *)0x0;
      goto LAB_0008d1a8;
    }
LAB_0008d240:
    pcVar19 = local_114;
    if ((int)local_114 < (int)pcVar18) {
      pcVar19 = pcVar18;
    }
    local_110 = local_110 + (int)pcVar19;
  }
  local_dc = (char *)0x0;
  ppcVar5 = local_d4;
  goto LAB_0008c898;
LAB_0008cebe:
  do {
    pcVar18 = (char *)ppcVar7;
    uVar6 = uVar15 & 7;
    uVar15 = uVar15 >> 3 | uVar16 << 0x1d;
    uVar16 = uVar16 >> 3;
    iVar2 = uVar6 + 0x30;
    ppcVar7 = (char **)(pcVar18 + -1);
    *(char *)ppcVar7 = (char)iVar2;
  } while (uVar15 != 0 || uVar16 != 0);
  if (((uVar11 & 1) == 0) || (iVar2 == 0x30)) {
LAB_0008ceb4:
    local_118 = acStack_32 + (2 - (int)ppcVar7);
  }
  else {
    ppcVar7 = (char **)(pcVar18 + -2);
    pcVar18[-2] = '0';
    local_118 = acStack_32 + (2 - (int)ppcVar7);
  }
  goto LAB_0008ca40;
switchD_0008c8e2_caseD_31:
  uVar16 = uVar6 - 0x30;
  local_114 = (char *)0x0;
  pbVar17 = param_3;
  do {
    param_3 = pbVar17 + 1;
    uVar6 = (uint)*pbVar17;
    local_114 = (char *)(uVar16 + (int)local_114 * 10);
    uVar16 = uVar6 - 0x30;
    pbVar17 = param_3;
  } while (uVar16 < 10);
  goto LAB_0008c8d8;
switchD_0008c8e2_caseD_20:
  if (local_e5 == '\0') {
    local_e5 = ' ';
    uVar6 = (uint)*param_3;
  }
  else {
switchD_0008c8e2_caseD_74:
    uVar6 = (uint)*param_3;
  }
  goto LAB_0008c8d6;
}

