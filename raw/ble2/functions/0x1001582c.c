// 功能：功能未能确认；可见将 0 写入 *DAT_100162f8 的操作。
// rea decompile_all
// name: FUN_1001582c
// address: 0x1001582c
// body: available
// range: 0x1001582c-0x10015847 inclusive
// range: 0x100158ea-0x10015bc5 inclusive
// range: 0x10015bcc-0x10015f2f inclusive
// range: 0x10015f40-0x100162e9 inclusive
// range: 0x100162fc-0x100165ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1001582c(undefined2 *param_1,undefined1 *param_2,uint param_3,undefined1 *param_4)

{
  int *piVar1;
  short *psVar2;
  undefined2 *puVar3;
  short sVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 uVar16;
  uint uVar17;
  uint uVar18;
  code *pcVar19;
  ushort uVar20;
  uint uVar21;
  uint local_58;
  uint local_54;
  undefined4 local_50;
  int local_40;
  ushort local_3a;
  ushort local_38;
  undefined4 local_34;
  ushort local_30;
  undefined4 local_2c;
  
  psVar2 = DAT_10015f3c;
  piVar1 = DAT_10015f38;
  uVar17 = (uint)(ushort)param_1[1];
  switch(*param_2) {
  case 2:
    if (param_3 == 3) {
      uVar7 = FUN_1000d814(param_2,1);
      uVar5 = FUN_1000d99c(uVar7,param_1[2]);
      uVar5 = FUN_1000d9a4(0x200,uVar5);
      param_1[1] = uVar5;
      *(undefined1 *)(param_1 + 3) = 1;
      *param_4 = 3;
      FUN_1000d83c(param_4,1,param_1[1]);
      uVar13 = 3;
    }
    else {
      *param_4 = 1;
      param_4[1] = 2;
      FUN_1000d83c(param_4,2,0);
      uVar13 = 5;
      param_4[4] = 4;
    }
    break;
  default:
    param_4[1] = *param_2;
    *param_4 = 1;
    FUN_1000d83c(param_4,2,0);
    uVar13 = 5;
    param_4[4] = 6;
    break;
  case 4:
    if (param_3 == 5) {
      uVar6 = FUN_1000d814(param_2,1);
      uVar13 = FUN_1000d814(param_2,3);
      if ((uVar6 <= uVar13) && (uVar6 != 0)) {
        uVar18 = 1;
        local_40 = *DAT_10015bc8;
        iVar10 = 0;
        while (local_40 != 0) {
          FUN_100154ac(&local_40);
          uVar21 = (uint)local_38;
          if ((uVar21 == 0) || (uVar13 < uVar21)) break;
          iVar9 = iVar10;
          if (uVar6 <= uVar21) {
            if ((local_3a & 0x200) == 0) {
              iVar9 = 2;
            }
            else {
              iVar9 = 0x10;
            }
            if (uVar18 < 2) {
              if (uVar18 != 1) {
                uVar18 = 0;
                goto LAB_10015992;
              }
              uVar16 = 1;
              if ((local_3a & 0x200) != 0) {
                uVar16 = 2;
              }
              param_4[1] = uVar16;
              uVar18 = 2;
            }
            else {
              if (iVar10 != iVar9) goto LAB_10015f40;
LAB_10015992:
              iVar9 = iVar10;
            }
            if (uVar17 < uVar18 + 2 + iVar9) goto LAB_10015f40;
            uVar21 = uVar18 + 2 & 0xffff;
            FUN_1000d83c(param_4,uVar18);
            FUN_10028468(param_4 + uVar21,local_34,iVar9);
            uVar18 = uVar21 + iVar9 & 0xffff;
          }
          iVar10 = iVar9;
        }
        if (uVar18 == 1) {
          *param_4 = 1;
          param_4[1] = 4;
          FUN_1000d83c(param_4,2,uVar6);
          param_4[4] = 10;
          return 5;
        }
LAB_10015f40:
        *param_4 = 5;
        return uVar18;
      }
      uVar16 = 4;
      goto LAB_10015f10;
    }
    uVar16 = 4;
    uVar6 = 0;
    goto LAB_10015eb4;
  case 6:
    if (param_3 < 7) {
      uVar16 = 6;
LAB_10015e48:
      param_4[1] = uVar16;
      *param_4 = 1;
      FUN_1000d83c(param_4,2,0);
      param_4[4] = 4;
      return 5;
    }
    uVar6 = FUN_1000d814(param_2,1);
    uVar13 = FUN_1000d814(param_2,3);
    uVar7 = FUN_1000d814(param_2,5);
    uVar18 = param_3 - 7 & 0xffff;
    FUN_1000d9b0(param_2 + 7,uVar18);
    if ((uVar13 < uVar6) || (uVar6 == 0)) {
      uVar16 = 6;
      goto LAB_10015f10;
    }
    local_40 = *DAT_10015bc8;
    if (local_40 != 0) {
      iVar10 = 0;
      uVar14 = 0;
      uVar21 = 1;
      do {
        FUN_100154ac(&local_40);
        uVar12 = (uint)local_38;
        if (uVar12 == 0) {
          if (iVar10 == 0) {
            uVar14 = 0;
          }
          else {
LAB_10015a46:
            uVar12 = uVar21 + 2 & 0xffff;
            FUN_1000d83c(param_4,uVar21,uVar14);
            uVar21 = uVar12;
            if (uVar17 < uVar12 + 4) break;
            iVar10 = 0;
LAB_10015a5e:
            uVar12 = (uint)local_38;
            uVar15 = uVar21;
            uVar14 = uVar12;
            if (uVar12 != 0) goto LAB_10015f48;
          }
        }
        else if (uVar6 <= uVar12) {
          if (uVar13 < uVar12) break;
          if (iVar10 != 0) {
            iVar9 = FUN_10015698(&local_40,0x2800);
            if ((iVar9 != 0) || (iVar9 = FUN_10015698(&local_40,0x2801), iVar9 != 0))
            goto LAB_10015a46;
            goto LAB_10015a5e;
          }
          uVar15 = uVar21;
LAB_10015f48:
          iVar9 = FUN_10015698(&local_40,uVar7);
          uVar21 = uVar15;
          uVar14 = uVar12;
          if ((iVar9 != 0) && (uVar18 == local_30)) {
            iVar8 = FUN_1002844c(param_2 + 7,local_2c,uVar18);
            if (iVar8 == 0) {
              uVar21 = uVar15 + 2 & 0xffff;
              FUN_1000d83c(param_4,uVar15,local_38);
              iVar10 = iVar9;
            }
          }
        }
      } while (local_40 != 0);
      if (uVar21 != 1) {
        *param_4 = 7;
        return uVar21;
      }
    }
    uVar16 = 6;
    goto LAB_100161b6;
  case 8:
    if (param_3 == 7) {
      uVar7 = 2;
      local_50 = 2;
    }
    else {
      if (param_3 != 0x15) {
        uVar16 = 8;
        goto LAB_10015e48;
      }
      uVar7 = 0x10;
      local_50 = 0x10;
    }
    uVar6 = FUN_1000d814(param_2,1);
    uVar18 = FUN_1000d814(param_2,3);
    FUN_1000d9b0(param_2 + 5,uVar7);
    if ((uVar18 < uVar6) || (uVar6 == 0)) {
      uVar16 = 8;
      goto LAB_10015f10;
    }
    uVar21 = 1;
    local_40 = *DAT_10015bc8;
    local_58 = 0;
    local_54 = 0;
LAB_10015ae4:
    if (local_40 != 0) {
      FUN_100154ac(&local_40);
      uVar13 = (uint)local_38;
      if ((uVar13 == 0) || (uVar18 < uVar13)) goto LAB_100161a2;
      if ((uVar6 <= uVar13) && (iVar10 = FUN_100156e8(&local_40,param_2 + 5,local_50), iVar10 != 0))
      {
        uVar14 = (uint)local_3a;
        if (-1 < (int)(uVar14 << 0x1e)) {
          if (local_58 == 0) {
            local_58 = (uint)local_38;
          }
          goto LAB_10015ae4;
        }
        uVar13 = FUN_100153ec(param_1,0,&local_40);
        if (uVar13 == 0) {
          if ((int)(uVar14 << 0x17) < 0) {
            uVar13 = (*(code *)*DAT_100162ec)(*param_1,local_38,0,0,0);
            local_30 = (ushort)uVar13;
          }
          else {
            uVar13 = (uint)local_30;
          }
          if (uVar13 == 0xffff) break;
          if (uVar13 < 0xfe01) {
            uVar14 = uVar13 + 2 & 0xffff;
            if (uVar21 < 2) {
              if (uVar21 != 1) {
                if (uVar17 < local_54) goto LAB_10016036;
                goto LAB_100163b8;
              }
              param_4[1] = (char)uVar14;
              uVar21 = 2;
              uVar12 = 4;
              local_54 = uVar14;
              if (uVar17 < (uVar13 + 4 & 0xffff)) goto LAB_1001603c;
            }
            else {
              if (local_54 != uVar14) goto LAB_100163c8;
              if (uVar17 < uVar21 + local_54) {
                if (uVar21 != 2) goto LAB_100163c8;
LAB_10016036:
                uVar12 = uVar21 + 2 & 0xffff;
LAB_1001603c:
                local_30 = (ushort)(uVar17 - 4);
                param_4[1] = (char)(uVar17 - 4) + '\x02';
              }
              else {
LAB_100163b8:
                uVar12 = uVar21 + 2 & 0xffff;
              }
            }
            FUN_1000d83c(param_4,uVar21,local_38);
            iVar10 = FUN_1001550c(&local_40,0,param_4 + uVar12,local_30,*param_1);
            uVar21 = uVar12 + iVar10 & 0xffff;
            goto LAB_10015ae4;
          }
          uVar13 = uVar13 & 0xff;
          if (1 < uVar21) goto LAB_100163c8;
          if (uVar13 == 0) goto LAB_100161a8;
        }
        else if (1 < uVar21) goto LAB_100163c8;
        uVar16 = 8;
        local_58 = uVar13;
        goto LAB_100164d2;
      }
      goto LAB_10015ae4;
    }
LAB_100161a2:
    if (1 < uVar21) {
LAB_100163c8:
      *param_4 = 9;
      return uVar21;
    }
LAB_100161a8:
    if (local_58 != 0) {
      uVar16 = 8;
LAB_1001646a:
      param_4[1] = uVar16;
      *param_4 = 1;
      FUN_1000d83c(param_4,2,local_58);
      param_4[4] = 2;
      return 5;
    }
    uVar16 = 8;
LAB_100161b6:
    param_4[1] = uVar16;
    *param_4 = 1;
    FUN_1000d83c(param_4,2,uVar6);
    uVar13 = 5;
    param_4[4] = 10;
    break;
  case 10:
    if (param_3 != 3) {
      uVar16 = 10;
      goto LAB_10015e48;
    }
    local_58 = FUN_1000d814(param_2,1);
    uVar6 = local_58;
    if (local_58 != 0) {
      local_40 = *DAT_10015bc8;
      do {
        if (local_40 == 0) goto LAB_10016088;
        FUN_100154ac(&local_40);
      } while (local_38 != local_58);
      if ((int)((uint)local_3a << 0x1e) < 0) {
        uVar13 = FUN_100153ec(param_1,0,&local_40);
        if (uVar13 == 0) {
          if ((int)((uint)local_3a << 0x17) < 0) {
            uVar6 = (*(code *)*DAT_100162ec)(*param_1,local_58,0,0,0);
            local_30 = (ushort)uVar6;
          }
          else {
            uVar6 = (uint)local_30;
          }
          if (uVar6 == 0xffff) {
            return 0xffff;
          }
          if (uVar6 < 0xfe01) {
            iVar10 = FUN_1001550c(&local_40,0,param_4 + 1,uVar17 - 1 & 0xffff,*param_1);
            *param_4 = 0xb;
            return iVar10 + 1U & 0xffff;
          }
          uVar16 = 10;
LAB_1001652a:
          *param_4 = 1;
          param_4[1] = uVar16;
          FUN_1000d83c(param_4,2,local_58);
          param_4[4] = (char)uVar6;
          return 5;
        }
        uVar16 = 10;
        local_58 = uVar13;
LAB_100164d2:
        *param_4 = 1;
        param_4[1] = uVar16;
        FUN_1000d83c(param_4,2,uVar6);
        param_4[4] = (char)local_58;
        return 5;
      }
      uVar16 = 10;
      goto LAB_1001646a;
    }
LAB_10016088:
    uVar16 = 10;
    goto LAB_10015f10;
  case 0xc:
    if (param_3 != 5) {
      uVar16 = 0xc;
      goto LAB_10015e48;
    }
    local_58 = FUN_1000d814(param_2,1);
    uVar13 = FUN_1000d814(param_2,3);
    uVar6 = local_58;
    if (local_58 != 0) {
      local_40 = *DAT_10015bc8;
      do {
        if (local_40 == 0) goto LAB_10016080;
        FUN_100154ac(&local_40);
      } while (local_38 != local_58);
      if ((int)((uint)local_3a << 0x1e) < 0) {
        uVar18 = FUN_100153ec(param_1,0,&local_40);
        if (uVar18 == 0) {
          if ((int)((uint)local_3a << 0x17) < 0) {
            uVar6 = (*(code *)*DAT_100162ec)(*param_1,local_58,uVar13,0,0);
            local_30 = (ushort)uVar6;
          }
          else {
            uVar6 = (uint)local_30;
          }
          if (uVar6 == 0xffff) {
            return 0xffff;
          }
          if (uVar6 < 0xfe01) {
            if (uVar6 < uVar13) {
              param_4[1] = 0xc;
              *param_4 = 1;
              FUN_1000d83c(param_4,2,local_58);
              param_4[4] = 7;
              return 5;
            }
            *param_4 = 0xd;
            if (uVar13 < uVar6) {
              iVar10 = FUN_1001550c(&local_40,uVar13,param_4 + 1,uVar17 - 1 & 0xffff,*param_1);
              return iVar10 + 1U & 0xffff;
            }
            return 1;
          }
          uVar16 = 0xc;
          goto LAB_1001652a;
        }
        uVar16 = 0xc;
        local_58 = uVar18;
        goto LAB_100164d2;
      }
      uVar16 = 0xc;
      goto LAB_1001646a;
    }
LAB_10016080:
    uVar16 = 0xc;
LAB_10015f10:
    *param_4 = 1;
    param_4[1] = uVar16;
    FUN_1000d83c(param_4,2,uVar6);
    param_4[4] = 1;
    return 5;
  case 0xe:
    if ((param_3 < 5) || (-1 < (int)(param_3 << 0x1f))) {
      uVar16 = 0xe;
      goto LAB_10015e48;
    }
    uVar13 = FUN_1001555c(param_1,param_4,uVar17,(param_3 - 1 & 0x1ff) >> 1,param_2 + 1,0);
    break;
  case 0x10:
    if (param_3 == 7) {
      uVar7 = 2;
      local_54 = 2;
    }
    else {
      if (param_3 != 0x15) {
        uVar16 = 0x10;
        goto LAB_10015e48;
      }
      uVar7 = 0x10;
      local_54 = 0x10;
    }
    uVar6 = FUN_1000d814(param_2,1);
    puVar11 = param_2 + 5;
    uVar13 = FUN_1000d814(param_2,3);
    FUN_1000d9b0(param_2 + 5,uVar7);
    if ((uVar13 < uVar6) || (uVar6 == 0)) {
      uVar16 = 0x10;
      goto LAB_10015f10;
    }
    if (local_54 == 2) {
      sVar4 = FUN_1000d814(puVar11,0);
LAB_10015c42:
      if ((ushort)(sVar4 + 0xd800U) < 2) {
        local_40 = *DAT_10015f34;
        if (local_40 != 0) {
          uVar14 = 1;
          uVar21 = 0;
          uVar20 = 0;
          uVar18 = 0;
          uVar7 = 0;
          iVar10 = 0;
          do {
            FUN_100154ac(&local_40);
            uVar12 = (uint)local_38;
            if (uVar12 == 0) {
              if (iVar10 != 0) {
LAB_10015c98:
                FUN_1000d83c(param_4,uVar14,uVar20);
                uVar12 = uVar14 + 4 & 0xffff;
                FUN_1000d83c(param_4,uVar14 + 2 & 0xffff,uVar18);
                FUN_10028468(param_4 + uVar12,uVar7,uVar21 - 4);
                uVar14 = uVar12 + (uVar21 - 4) & 0xffff;
                if (uVar17 < uVar14 + uVar21) break;
                iVar10 = 0;
LAB_10015cd4:
                uVar12 = (uint)local_38;
                if (uVar12 != 0) goto LAB_10015fa0;
              }
              uVar18 = 0;
            }
            else if (uVar6 <= uVar12) {
              if (uVar13 < uVar12) break;
              if (iVar10 != 0) {
                iVar9 = FUN_10015698(&local_40,0x2800);
                if ((iVar9 != 0) || (iVar9 = FUN_10015698(&local_40,0x2801), iVar9 != 0))
                goto LAB_10015c98;
                goto LAB_10015cd4;
              }
LAB_10015fa0:
              iVar9 = FUN_100156e8(&local_40,puVar11,local_54);
              uVar18 = uVar12;
              if (iVar9 != 0) {
                uVar12 = (uint)(ushort)(local_30 + 4);
                if (uVar14 < 2) {
                  if (uVar14 == 1) {
                    uVar14 = 2;
                    param_4[1] = (char)(local_30 + 4);
                  }
                  else {
                    uVar14 = 0;
                    uVar12 = uVar21;
                  }
                }
                else if (uVar21 != uVar12) goto LAB_100162da;
                iVar10 = iVar9;
                uVar7 = local_2c;
                uVar21 = uVar12;
                uVar20 = local_38;
              }
            }
          } while (local_40 != 0);
          if (uVar14 != 1) {
LAB_100162da:
            *param_4 = 0x11;
            return uVar14;
          }
        }
        uVar16 = 0x10;
        goto LAB_100161b6;
      }
    }
    else {
      iVar10 = FUN_1002844c(param_2 + 5,DAT_10015f30,0xc);
      if (((iVar10 == 0) && (param_2[0x13] == '\0')) && (param_2[0x14] == '\0')) {
        sVar4 = FUN_1000d814(puVar11,0xc);
        goto LAB_10015c42;
      }
    }
    uVar16 = 0x10;
LAB_10015eb4:
    param_4[1] = uVar16;
    *param_4 = 1;
    FUN_1000d83c(param_4,2,uVar6);
    uVar13 = 5;
    param_4[4] = uVar16;
    break;
  case 0x12:
    if (param_3 < 3) {
      uVar16 = 0x12;
      goto LAB_10015e48;
    }
    uVar17 = FUN_1000d814(param_2,1);
    if (uVar17 == 0) {
LAB_10015ef2:
      *param_4 = 1;
      param_4[1] = 0x12;
      FUN_1000d83c(param_4,2,uVar17);
      uVar13 = 5;
      param_4[4] = 1;
      break;
    }
    local_40 = *DAT_10015f34;
    do {
      if (local_40 == 0) goto LAB_10015ef2;
      FUN_100154ac(&local_40);
    } while (local_38 != uVar17);
    pcVar19 = (code *)*DAT_100162f0;
    if (((pcVar19 == (code *)0x0) || ((local_3a & 8) == 0)) || ((local_3a & 0x100) == 0)) {
      uVar16 = 0x12;
      goto LAB_10016448;
    }
    iVar10 = FUN_100153ec(param_1,1,&local_40);
    if (iVar10 != 0) {
      *param_4 = 1;
      param_4[1] = 0x12;
      FUN_1000d83c(param_4,2,uVar17);
      param_4[4] = (char)iVar10;
      return 5;
    }
    *DAT_100162f4 = (short)uVar17;
    if ((local_3a & 0x200) == 0) {
      uVar5 = FUN_1000d814(local_34);
      pcVar19 = (code *)*DAT_10016600;
      *DAT_100165fc = uVar5;
    }
    else {
      *DAT_100162f8 = 0;
    }
    sVar4 = (*pcVar19)(*param_1,uVar17,0,0,param_2 + 3,param_3 - 3 & 0xffff);
    if (sVar4 != 0x100) {
      if (sVar4 == 0) {
        *param_4 = 0x13;
        return 1;
      }
      *param_4 = 1;
      param_4[1] = 0x12;
      FUN_1000d83c(param_4,2,uVar17);
      param_4[4] = (char)sVar4;
      return 5;
    }
    goto LAB_100160a2;
  case 0x16:
    if (param_3 < 5) {
      uVar16 = 0x16;
      goto LAB_10015e48;
    }
    uVar6 = FUN_1000d814(param_2,1);
    uVar7 = FUN_1000d814(param_2,3);
    piVar1 = DAT_10015f38;
    if (*DAT_10015f38 != 0) {
      if (uVar6 == 0) {
LAB_10015f0a:
        uVar16 = 0x16;
        goto LAB_10015f10;
      }
      local_40 = *DAT_10015f34;
      do {
        if (local_40 == 0) goto LAB_10015f0a;
        FUN_100154ac(&local_40);
      } while (local_38 != uVar6);
      if (((int)((uint)local_3a << 0x1c) < 0) && ((int)((uint)local_3a << 0x17) < 0)) {
        iVar10 = FUN_100153ec(param_1,1,&local_40);
        if (iVar10 != 0) {
          *param_4 = 1;
          param_4[1] = 0x16;
          FUN_1000d83c(param_4,2,uVar6);
          param_4[4] = (char)iVar10;
          return 5;
        }
        iVar10 = (*(code *)*piVar1)(*param_1,uVar6,1,uVar7,param_2 + 5,param_3 - 5 & 0xffff);
        if (iVar10 == 0xd) {
          if ((char)*DAT_100165f4 != '\r') {
            *DAT_100165f4 = 0xd;
            *DAT_100165f0 = (short)uVar6;
          }
LAB_10016184:
          uVar5 = FUN_1000d99c(param_3,uVar17);
          FUN_10028468(param_4,param_2,uVar5);
          *param_4 = 0x17;
          return param_3;
        }
        if (iVar10 < 0xe) {
          if (iVar10 != 0) {
            if (iVar10 != 7) goto LAB_10016378;
            if (*DAT_100165f4 == 0) {
              *DAT_100165f4 = 7;
              *DAT_100165f0 = (short)uVar6;
            }
          }
          goto LAB_10016184;
        }
        if (iVar10 != 0x100) {
LAB_10016378:
          *param_4 = 1;
          param_4[1] = 0x16;
          FUN_1000d83c(param_4,2,uVar6);
          param_4[4] = (char)iVar10;
          return 5;
        }
        goto LAB_100160a2;
      }
    }
    param_4[1] = 0x16;
    *param_4 = 1;
    FUN_1000d83c(param_4,2,uVar6);
    uVar13 = 5;
    param_4[4] = 3;
    break;
  case 0x18:
    if (param_3 < 2) {
      uVar16 = 0x18;
      goto LAB_10015e48;
    }
    pcVar19 = (code *)*DAT_10015f38;
    if (pcVar19 == (code *)0x0) {
      uVar16 = 0x18;
      uVar17 = 0;
LAB_10016448:
      param_4[1] = uVar16;
      *param_4 = 1;
      FUN_1000d83c(param_4,2,uVar17);
      param_4[4] = 3;
      return 5;
    }
    if (param_2[1] == '\0') {
      (*pcVar19)(*param_1,0,3,0,0,0);
LAB_10015dda:
      uVar13 = 1;
      *param_4 = 0x19;
    }
    else {
      if (*DAT_10015f3c == 0) {
        sVar4 = (*pcVar19)(*param_1,0,4,0,0,0);
        *psVar2 = sVar4;
        if (sVar4 != 0x100) {
          if (sVar4 != 0) {
            pcVar19 = (code *)*piVar1;
            goto LAB_10016304;
          }
          (*(code *)*piVar1)(*param_1,0,2,0,0,0);
          goto LAB_10015dda;
        }
      }
      else if (*DAT_10015f3c != 0x100) {
LAB_10016304:
        (*pcVar19)(*param_1,0,3,0,0,0);
        *param_4 = 1;
        puVar3 = DAT_100165f0;
        sVar4 = *psVar2;
        param_4[1] = 0x18;
        uVar5 = *puVar3;
        *psVar2 = 0;
        *puVar3 = 0;
        FUN_1000d83c(param_4,2,uVar5);
        param_4[4] = (char)sVar4;
        return 5;
      }
LAB_100160a2:
      uVar13 = 0xfffe;
    }
    break;
  case 0x20:
    if ((param_3 < 5) || (-1 < (int)(param_3 << 0x1f))) {
      uVar16 = 0x20;
      goto LAB_10015e48;
    }
    uVar13 = FUN_1001555c(param_1,param_4,uVar17,(param_3 - 1 & 0x1ff) >> 1,param_2 + 1,1);
    break;
  case 0x52:
    if (2 < param_3) {
      uVar17 = FUN_1000d814(param_2,1);
      piVar1 = DAT_10015f38;
      if ((*DAT_10015f38 != 0) && (uVar17 != 0)) {
        local_40 = *DAT_10015f34;
        do {
          if (local_40 == 0) goto LAB_10015e0a;
          FUN_100154ac(&local_40);
        } while (local_38 != uVar17);
        if (((local_3a & 0x104) == 0x104) &&
           (iVar10 = FUN_100153ec(param_1,1,&local_40), iVar10 == 0)) {
          *DAT_100165f8 = (short)uVar17;
          uVar5 = 0;
          if ((local_3a & 0x200) == 0) {
            uVar5 = FUN_1000d814(local_34);
          }
          *DAT_100165fc = uVar5;
          (*(code *)*piVar1)(*param_1,uVar17,0,0,param_2 + 3,param_3 - 3 & 0xffff);
          return 0;
        }
      }
    }
LAB_10015e0a:
    uVar13 = 0;
  }
  return uVar13;
}

