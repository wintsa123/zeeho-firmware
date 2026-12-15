// 功能：功能未能确认；根据 param_5 分派处理分支。
// rea decompile_all
// name: FUN_01019a2c
// address: 0x1019a2c
// body: available
// range: 0x1019a2c-0x1019ab1 inclusive
// range: 0x1019abc-0x1019c07 inclusive
// range: 0x1019c0c-0x1019d5d inclusive
// range: 0x1019db0-0x101a115 inclusive
// range: 0x101a13c-0x101a46d inclusive
// range: 0x101a478-0x101a59f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1019af0 to 0x1019ab6 FUN_01019ab6 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1019c04 to 0x1019c5a (callee identity unknown), 0x1019cf8 (callee identity unknown), 0x1019c74 (callee identity unknown), 0x1019c70 (callee identity unknown), 0x1004c30 __gnu_thumb1_case_uqi (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x101a0ea to 0x1019ab6 FUN_01019ab6 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x101a0ee to 0x1019ab6 FUN_01019ab6 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __gnu_thumb1_case_uqi replaced with injection: switch8_r0 */
/* WARNING (jumptable): Removing unreachable block (ram,0x01019c04) */
/* WARNING: Removing unreachable block (ram,0x01019c04) */
/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_01019a2c(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,char *param_6,
            undefined4 *param_7,undefined4 *param_8,undefined4 *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 uVar19;
  char *pcVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  char *pcVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  char *local_80;
  undefined4 local_78;
  char *local_74;
  uint local_70;
  uint local_6c;
  char *local_68;
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_40;
  char *local_38;
  int local_20;
  int local_1c [2];
  
  if (*(int *)(param_1 + 0x24) == 0) {
    puVar5 = (undefined4 *)FUN_01018294(0x10);
    puVar5[1] = 0;
    *(undefined4 **)(param_1 + 0x24) = puVar5;
    puVar5[2] = 0;
    *puVar5 = 0;
    puVar5[3] = 0;
  }
  iVar11 = **(int **)(param_1 + 0x24);
  if (iVar11 != 0) {
    uVar14 = (*(int **)(param_1 + 0x24))[1];
    *(uint *)(iVar11 + 4) = uVar14;
    *(int *)(iVar11 + 8) = 1 << (uVar14 & 0xff);
    FUN_0101ab44(param_1);
    **(undefined4 **)(param_1 + 0x24) = 0;
  }
  if ((int)param_4 < 0) {
    *param_8 = 1;
    local_6c = param_4 & 0x7fffffff;
  }
  else {
    *param_8 = 0;
    local_6c = param_4;
  }
  uVar23 = local_6c;
  uVar14 = DAT_01019d60;
  if ((local_6c & DAT_01019d60) == DAT_01019d60) {
    *param_7 = DAT_01019d64;
    if ((local_6c & 0xfffff) == 0 && param_3 == 0) {
      FUN_0101a5a0();
    }
    uVar6 = DAT_01019d68;
    if (param_9 != (undefined4 *)0x0) {
      *param_9 = DAT_01019d6c;
    }
    return uVar6;
  }
  uVar25 = FUN_01004f50(param_3,local_6c,0,0);
  if ((int)uVar25 != 0) {
    *param_7 = 1;
    if (param_9 == (undefined4 *)0x0) {
      return DAT_01019d70;
    }
    *param_9 = DAT_01019d74;
    uVar6 = FUN_01019ab6();
    return uVar6;
  }
  local_78 = FUN_0101b000(param_1,(int)((ulonglong)uVar25 >> 0x20),param_3,local_6c,local_1c,
                          &local_20);
  uVar21 = (local_6c & 0x7fffffff) >> 0x14;
  if (uVar21 == 0) {
    iVar11 = local_20 + local_1c[0];
    iVar15 = iVar11 + DAT_01019da0;
    if (iVar15 < 0x21) {
      uVar21 = param_3 << (0x20U - iVar15 & 0xff);
    }
    else {
      uVar21 = param_3 >> (iVar11 + DAT_01019da4 & 0xffU) | local_6c << (0x40U - iVar15 & 0xff);
    }
    uVar25 = FUN_01007c98(uVar21);
    iVar11 = iVar11 + -1;
    uVar12 = (int)((ulonglong)uVar25 >> 0x20) + DAT_01019da8;
    bVar2 = true;
    uVar21 = (uint)uVar25;
  }
  else {
    uVar12 = DAT_01019d78 | local_6c & 0xfffff;
    iVar11 = uVar21 + DAT_01019d7c;
    bVar2 = false;
    uVar21 = param_3;
  }
  uVar25 = FUN_01007444(uVar21,uVar12,0,DAT_01019d80);
  uVar25 = FUN_01006f60((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),DAT_01019d84,DAT_01019d88);
  uVar25 = FUN_01006080((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),DAT_01019d8c,DAT_01019d90);
  uVar26 = FUN_01007c20(iVar11);
  uVar26 = FUN_01006f60((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),DAT_01019d94,DAT_01019d98);
  uVar25 = FUN_01006080((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar26,
                        (int)((ulonglong)uVar26 >> 0x20));
  uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
  local_80 = (char *)FUN_01007bb4();
  iVar15 = FUN_01004f5c((int)uVar25,uVar6,0,0);
  if (iVar15 != 0) {
    uVar26 = FUN_01007c20(local_80);
    iVar15 = FUN_01004f50((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar25,uVar6);
    local_80 = local_80 + -(uint)(iVar15 == 0);
  }
  bVar3 = true;
  if (local_80 < (char *)0x17) {
    puVar5 = (undefined4 *)(DAT_01019d9c + (int)local_80 * 8);
    iVar15 = FUN_01004f5c(param_3,local_6c,*puVar5,puVar5[1]);
    if (iVar15 == 0) {
      bVar3 = false;
    }
    else {
      local_80 = local_80 + -1;
      bVar3 = false;
    }
  }
  local_68 = (char *)0x0;
  local_5c = (char *)((local_20 - iVar11) + -1);
  if ((int)local_5c < 0) {
    local_68 = (char *)(1 - (local_20 - iVar11));
    local_5c = (char *)0x0;
  }
  if ((int)local_80 < 0) {
    local_68 = local_68 + -(int)local_80;
    local_54 = (char *)-(int)local_80;
    local_40 = (char *)0x0;
  }
  else {
    local_5c = local_5c + (int)local_80;
    local_40 = local_80;
    local_54 = (char *)0x0;
  }
  bVar1 = true;
  if (9 < param_5) {
    param_5 = 0;
switchD_01019c04_default:
    bVar16 = true;
    local_58 = (char *)0xffffffff;
    local_74 = (char *)0xffffffff;
    param_6 = (char *)0x0;
    pcVar17 = (char *)0x12;
    goto LAB_01019c6c;
  }
  bVar1 = (int)param_5 < 6;
  if (!bVar1) {
    param_5 = param_5 - 4;
  }
  switch(param_5) {
  case 2:
    bVar16 = false;
    break;
  case 3:
    bVar16 = false;
    goto LAB_01019c76;
  case 4:
    bVar16 = true;
    break;
  case 5:
    bVar16 = true;
LAB_01019c76:
    local_58 = param_6 + (int)local_80;
    local_74 = local_58 + 1;
    pcVar17 = local_74;
    if ((int)local_74 < 1) {
      pcVar17 = (char *)0x1;
    }
    goto LAB_01019c8c;
  default:
    goto switchD_01019c04_default;
  }
  if ((int)param_6 < 1) {
    pcVar17 = (char *)0x1;
    param_6 = (char *)0x1;
    local_58 = (char *)0x1;
    local_74 = (char *)0x1;
LAB_01019c6c:
  }
  else {
    local_58 = param_6;
    local_74 = param_6;
    pcVar17 = param_6;
  }
LAB_01019c8c:
  puVar5 = *(undefined4 **)(param_1 + 0x24);
  puVar5[1] = 0;
  for (iVar11 = 4; (char *)(iVar11 + 0x14) <= pcVar17; iVar11 = iVar11 << 1) {
    puVar5[1] = puVar5[1] + 1;
  }
  uVar6 = FUN_0101aad4(param_1);
  *puVar5 = uVar6;
  pcVar17 = (char *)**(undefined4 **)(param_1 + 0x24);
  if (((char *)0xe < local_74) || (!bVar1)) {
LAB_01019e94:
    if ((-1 < local_1c[0]) && ((int)local_80 < 0xf)) {
      puVar5 = (undefined4 *)(DAT_0101a118 + (int)local_80 * 8);
      uVar19 = puVar5[1];
      uVar6 = *puVar5;
      if ((-1 < (int)param_6) || (0 < (int)local_74)) {
        pcVar20 = pcVar17;
        do {
          FUN_0100676c(param_3,uVar23,uVar6,uVar19);
          iVar11 = FUN_01007bb4();
          uVar25 = FUN_01007c20();
          uVar25 = FUN_01006f60((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar6,uVar19);
          uVar25 = FUN_01007444(param_3,uVar23,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
          uVar22 = (undefined4)((ulonglong)uVar25 >> 0x20);
          uVar13 = (undefined4)uVar25;
          pcVar24 = pcVar20 + 1;
          *pcVar20 = (char)iVar11 + '0';
          if (pcVar17 + -1 + (int)local_74 == pcVar20) {
            uVar25 = FUN_01006080(uVar13,uVar22,uVar13,uVar22);
            uVar13 = (undefined4)((ulonglong)uVar25 >> 0x20);
            iVar15 = FUN_01004f84((int)uVar25,uVar13,uVar6,uVar19);
            if ((iVar15 != 0) ||
               ((iVar15 = FUN_01004f50((int)uVar25,uVar13,uVar6,uVar19), iVar15 != 0 &&
                (iVar11 << 0x1f < 0)))) {
              local_50 = local_80;
              goto LAB_0101a0f4;
            }
            break;
          }
          uVar25 = FUN_01006f60(uVar13,uVar22,0,DAT_0101a470);
          uVar23 = (uint)((ulonglong)uVar25 >> 0x20);
          param_3 = (uint)uVar25;
          iVar11 = FUN_01004f50(param_3,uVar23,0,0);
          pcVar20 = pcVar24;
        } while (iVar11 == 0);
        goto LAB_0101a0d0;
      }
      if (local_74 != (char *)0x0) goto LAB_0101a3a8;
      uVar25 = FUN_01006f60(uVar6,uVar19,0,DAT_0101a130);
      iVar7 = FUN_01004f98((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),param_3,uVar23);
      iVar11 = 0;
      iVar15 = 0;
      if (iVar7 == 0) goto LAB_01019ee4;
      iVar11 = 0;
      iVar15 = 0;
LAB_0101a372:
      local_80 = (char *)~(uint)param_6;
      pcVar24 = pcVar17;
      goto LAB_0101a37a;
    }
    pcVar20 = local_68;
    pcVar24 = local_54;
    if (bVar16) {
      if ((int)param_5 < 2) {
        if (bVar2) {
          pcVar18 = (char *)(local_1c[0] + DAT_0101a474);
        }
        else {
          pcVar18 = (char *)(0x36 - local_20);
        }
      }
      else {
        pcVar18 = local_74 + -1;
        if ((int)local_54 < (int)pcVar18) {
          pcVar24 = (char *)0x0;
          local_40 = pcVar18 + ((int)local_40 - (int)local_54);
          local_54 = pcVar18;
        }
        else {
          pcVar24 = local_54 + -(int)pcVar18;
        }
        if ((int)local_74 < 0) {
          pcVar18 = (char *)0x0;
          pcVar20 = local_68 + -(int)local_74;
        }
        else {
          pcVar18 = local_74;
        }
      }
      local_68 = local_68 + (int)pcVar18;
      local_5c = local_5c + (int)pcVar18;
      iVar15 = FUN_0101ac82(param_1,1);
    }
    else {
      iVar15 = 0;
    }
    if ((0 < (int)pcVar20) && (0 < (int)local_5c)) {
      pcVar18 = pcVar20;
      if ((int)local_5c < (int)pcVar20) {
        pcVar18 = local_5c;
      }
      pcVar20 = pcVar20 + -(int)pcVar18;
      local_68 = local_68 + -(int)pcVar18;
      local_5c = local_5c + -(int)pcVar18;
    }
    if (local_54 != (char *)0x0) {
      if (bVar16) {
        if (0 < (int)pcVar24) {
          iVar15 = FUN_0101adc8(param_1,iVar15,pcVar24);
          uVar6 = FUN_0101ac94(param_1,iVar15,local_78);
          FUN_0101ab44(param_1,local_78);
          local_78 = uVar6;
        }
        local_54 = local_54 + -(int)pcVar24;
        if (local_54 == (char *)0x0) goto LAB_0101a1f2;
      }
      local_78 = FUN_0101adc8(param_1,local_78,local_54);
    }
LAB_0101a1f2:
    iVar11 = FUN_0101ac82(param_1,1);
    if ((int)local_40 < 1) {
      bVar2 = false;
      if ((int)param_5 < 2) goto LAB_0101a216;
LAB_0101a28c:
      iVar7 = 1;
      if (local_40 != (char *)0x0) goto LAB_0101a294;
    }
    else {
      iVar11 = FUN_0101adc8(param_1,iVar11,local_40);
      bVar2 = false;
      if ((int)param_5 < 2) {
LAB_0101a216:
        bVar2 = false;
        if (((param_3 == 0) && ((uVar23 & 0xfffff) == 0)) && ((uVar14 & uVar23) != 0)) {
          bVar2 = true;
          local_68 = local_68 + 1;
          local_5c = local_5c + 1;
        }
        goto LAB_0101a28c;
      }
LAB_0101a294:
      iVar7 = FUN_0101abf2(*(undefined4 *)(iVar11 + (*(int *)(iVar11 + 0x10) + 3) * 4 + 4));
      iVar7 = 0x20 - iVar7;
    }
    uVar14 = (uint)(local_5c + iVar7) & 0x1f;
    iVar7 = 0;
    if (uVar14 == 0) {
LAB_0101a2bc:
      iVar7 = iVar7 + 0x1c;
      pcVar20 = pcVar20 + iVar7;
      local_68 = local_68 + iVar7;
      local_5c = local_5c + iVar7;
    }
    else {
      iVar7 = 0x20 - uVar14;
      if (4 < iVar7) {
        iVar7 = -uVar14;
        goto LAB_0101a2bc;
      }
      if (iVar7 != 4) goto LAB_0101a2bc;
    }
    if (0 < (int)local_68) {
      local_78 = FUN_0101ae6c(param_1,local_78,local_68);
    }
    if (0 < (int)local_5c) {
      iVar11 = FUN_0101ae6c(param_1,iVar11,local_5c);
    }
    if ((bVar3) && (iVar7 = FUN_0101af12(local_78,iVar11), iVar7 < 0)) {
      local_80 = local_80 + -1;
      local_78 = FUN_0101ab76(param_1,local_78,10,0);
      if (bVar16) {
        iVar15 = FUN_0101ab76(param_1,iVar15,10,0);
        if ((0 < (int)local_58) || ((int)param_5 < 3)) goto LAB_0101a3c4;
      }
      else if ((0 < (int)local_58) || ((int)param_5 < 3)) goto LAB_0101a52a;
LAB_0101a352:
      if (local_58 == (char *)0x0) {
        iVar11 = FUN_0101ab76(param_1,iVar11,5);
        iVar7 = FUN_0101af12(local_78,iVar11);
        if (0 < iVar7) goto LAB_01019ee4;
      }
      goto LAB_0101a372;
    }
    if (((int)local_74 < 1) && (2 < (int)param_5)) {
      local_58 = local_74;
      goto LAB_0101a352;
    }
    if (bVar16) {
      local_58 = local_74;
LAB_0101a3c4:
      local_74 = (char *)iVar15;
      if (0 < (int)pcVar20) {
        local_74 = (char *)FUN_0101ae6c(param_1,iVar15,pcVar20);
      }
      iVar15 = (int)local_74;
      if (bVar2) {
        iVar15 = FUN_0101aad4(param_1,*(undefined4 *)((int)local_74 + 4));
        FUN_010182d8(iVar15 + 0xc,(int)local_74 + 0xc,(*(int *)((int)local_74 + 0x10) + 2) * 4);
        iVar15 = FUN_0101ae6c(param_1,iVar15,1);
      }
      local_68 = pcVar17;
      do {
        iVar7 = FUN_01019914(local_78,iVar11);
        iVar8 = FUN_0101af12(local_78,local_74);
        iVar9 = FUN_0101af46(param_1,iVar11,iVar15);
        local_5c = (char *)0x1;
        iVar10 = iVar7 + 0x30;
        if (*(int *)(iVar9 + 0xc) == 0) {
          local_5c = (char *)FUN_0101af12(local_78,iVar9);
        }
        FUN_0101ab44(param_1,iVar9);
        pcVar24 = local_68 + 1;
        if ((param_5 == 0 && local_5c == (char *)0x0) && (param_3 & 1) == 0) {
          if (iVar10 == 0x39) {
LAB_0101a4ac:
            *local_68 = '9';
            goto LAB_0101a4b2;
          }
          if (0 < iVar8) {
LAB_0101a464:
            iVar10 = iVar7 + 0x31;
          }
LAB_0101a468:
          *local_68 = (char)iVar10;
          goto LAB_0101a37e;
        }
        if ((iVar8 < 0) || ((iVar8 == 0 && param_5 == 0) && (param_3 & 1) == 0)) {
          if (0 < (int)local_5c) {
            local_78 = FUN_0101ae6c(param_1,local_78,1);
            iVar8 = FUN_0101af12(local_78,iVar11);
            if ((0 < iVar8) || ((iVar8 == 0 && (iVar7 << 0x1f < 0)))) {
              if (iVar10 != 0x39) goto LAB_0101a464;
              goto LAB_0101a4ac;
            }
          }
          goto LAB_0101a468;
        }
        if (0 < (int)local_5c) {
          if (iVar10 == 0x39) goto LAB_0101a4ac;
          iVar10 = iVar7 + 0x31;
          goto LAB_0101a468;
        }
        *local_68 = (char)iVar10;
        if (local_58 == local_68 + (1 - (int)pcVar17)) goto LAB_0101a560;
        local_78 = FUN_0101ab76(param_1,local_78,10,0);
        if (local_74 == (char *)iVar15) {
          iVar15 = FUN_0101ab76(param_1,local_74,10,0);
          local_74 = (char *)iVar15;
        }
        else {
          local_74 = (char *)FUN_0101ab76(param_1,local_74,10,0);
          iVar15 = FUN_0101ab76(param_1,iVar15,10,0);
        }
        local_68 = pcVar24;
      } while( true );
    }
    local_58 = local_74;
LAB_0101a52a:
    local_74 = pcVar17;
    while( true ) {
      iVar10 = FUN_01019914(local_78,iVar11);
      iVar10 = iVar10 + 0x30;
      pcVar24 = local_74 + 1;
      *local_74 = (char)iVar10;
      if ((int)local_58 <= (int)pcVar24 - (int)pcVar17) break;
      local_78 = FUN_0101ab76(param_1,local_78,10,0);
      local_74 = pcVar24;
    }
    local_74 = (char *)0x0;
LAB_0101a560:
    local_78 = FUN_0101ae6c(param_1,local_78,1);
    iVar7 = FUN_0101af12(local_78,iVar11);
    if (0 < iVar7) {
LAB_0101a4b2:
      do {
        pcVar20 = pcVar24 + -1;
        if (*pcVar20 != '9') goto code_r0x0101a4ba;
        if (pcVar17 == pcVar20) {
          local_80 = local_80 + 1;
          *pcVar17 = '1';
          goto LAB_0101a37e;
        }
        pcVar24 = pcVar20;
      } while( true );
    }
    if (iVar7 == 0) {
      if (iVar10 << 0x1f < 0) goto LAB_0101a4b2;
    }
    for (; pcVar24[-1] == '0'; pcVar24 = pcVar24 + -1) {
    }
  }
  else {
    local_70 = param_3;
    if ((int)local_80 < 1) {
      iVar11 = 2;
      if (local_80 != (char *)0x0) {
        puVar5 = (undefined4 *)(DAT_0101a118 + (-(int)local_80 & 0xfU) * 8);
        uVar25 = FUN_01006f60(param_3,local_6c,*puVar5,puVar5[1]);
        local_6c = (uint)((ulonglong)uVar25 >> 0x20);
        local_70 = (uint)uVar25;
        bVar1 = false;
        uVar21 = -(int)local_80 >> 4;
        puVar5 = DAT_0101a11c;
        while( true ) {
          if (uVar21 == 0) break;
          if ((uVar21 & 1) != 0) {
            uVar25 = FUN_01006f60((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),*puVar5,puVar5[1]);
            bVar1 = true;
            iVar11 = iVar11 + 1;
          }
          uVar21 = (int)uVar21 >> 1;
          puVar5 = puVar5 + 2;
        }
        if (bVar1) goto LAB_01019d58;
      }
    }
    else {
      uVar25 = *(undefined8 *)(DAT_01019d9c + ((uint)local_80 & 0xf) * 8);
      iVar11 = 2;
      uVar21 = (int)local_80 >> 4;
      if ((int)(uVar21 << 0x1b) < 0) {
        uVar21 = uVar21 & 0xf;
        uVar26 = FUN_0100676c(param_3,local_6c,DAT_01019dac[8],DAT_01019dac[9]);
        local_6c = (uint)((ulonglong)uVar26 >> 0x20);
        local_70 = (uint)uVar26;
        iVar11 = 3;
      }
      puVar5 = DAT_01019dac;
      while( true ) {
        uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
        if (uVar21 == 0) break;
        if ((uVar21 & 1) != 0) {
          iVar11 = iVar11 + 1;
          uVar25 = FUN_01006f60((int)uVar25,uVar6,*puVar5,puVar5[1]);
        }
        uVar21 = (int)uVar21 >> 1;
        puVar5 = puVar5 + 2;
      }
      uVar25 = FUN_0100676c(local_70,local_6c,(int)uVar25,uVar6);
LAB_01019d58:
      local_6c = (uint)((ulonglong)uVar25 >> 0x20);
      local_70 = (uint)uVar25;
    }
    uVar25 = CONCAT44(local_6c,local_70);
    if (((!bVar3) || (iVar15 = FUN_01004f5c(local_70,local_6c,0,DAT_0101a120), iVar15 == 0)) ||
       (local_74 == (char *)0x0)) {
      local_50 = local_80;
      pcVar20 = local_74;
    }
    else {
      if ((int)local_58 < 1) goto LAB_01019e94;
      local_50 = local_80 + -1;
      uVar25 = FUN_01006f60(local_70,local_6c,0,DAT_0101a124);
      iVar11 = iVar11 + 1;
      pcVar20 = local_58;
    }
    local_6c = (uint)((ulonglong)uVar25 >> 0x20);
    local_70 = (uint)uVar25;
    uVar26 = FUN_01007c20(iVar11);
    uVar26 = FUN_01006f60((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),local_70,local_6c);
    uVar26 = FUN_01006080((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,DAT_0101a128);
    iVar11 = (int)((ulonglong)uVar26 >> 0x20);
    uVar6 = (undefined4)uVar26;
    iVar15 = iVar11 + DAT_0101a12c;
    if (pcVar20 != (char *)0x0) {
      puVar5 = (undefined4 *)(DAT_0101a118 + (int)(pcVar20 + -1) * 8);
      uVar19 = *puVar5;
      uVar13 = puVar5[1];
      if (bVar16) {
        uVar26 = FUN_0100676c(0,DAT_0101a138,uVar19,uVar13);
        uVar26 = FUN_01007444((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar6,iVar15);
        local_38 = pcVar17;
        while( true ) {
          uVar22 = (undefined4)((ulonglong)uVar26 >> 0x20);
          uVar13 = (undefined4)uVar26;
          local_6c = (uint)((ulonglong)uVar25 >> 0x20);
          local_70 = (uint)uVar25;
          cVar4 = FUN_01007bb4(local_70,local_6c);
          uVar25 = FUN_01007c20();
          uVar25 = FUN_01007444(local_70,local_6c,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
          uVar19 = (undefined4)((ulonglong)uVar25 >> 0x20);
          uVar6 = (undefined4)uVar25;
          pcVar24 = local_38 + 1;
          *local_38 = cVar4 + '0';
          iVar11 = FUN_01004f5c(uVar6,uVar19,uVar13,uVar22);
          if (iVar11 != 0) break;
          uVar25 = FUN_01007444(0,DAT_0101a120,uVar6,uVar19);
          iVar11 = FUN_01004f5c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar13,uVar22);
          if (iVar11 != 0) goto LAB_0101a0f4;
          if (pcVar20 + (int)pcVar17 == pcVar24) goto LAB_01019e94;
          uVar26 = FUN_01006f60(uVar13,uVar22,0,DAT_0101a124);
          uVar25 = FUN_01006f60(uVar6,uVar19,0,DAT_0101a124);
          local_38 = pcVar24;
        }
      }
      else {
        uVar26 = FUN_01006f60(uVar19,uVar13,uVar6,iVar15);
        uVar6 = (undefined4)((ulonglong)uVar26 >> 0x20);
        pcVar24 = pcVar17;
        while( true ) {
          local_6c = (uint)((ulonglong)uVar25 >> 0x20);
          local_70 = (uint)uVar25;
          cVar4 = FUN_01007bb4(local_70,local_6c);
          uVar25 = FUN_01007c20();
          uVar25 = FUN_01007444(local_70,local_6c,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
          uVar13 = (undefined4)((ulonglong)uVar25 >> 0x20);
          uVar19 = (undefined4)uVar25;
          *pcVar24 = cVar4 + '0';
          pcVar24 = pcVar24 + 1;
          if (pcVar24 == pcVar17 + (int)pcVar20) break;
          uVar25 = FUN_01006f60(uVar19,uVar13,0,DAT_0101a124);
        }
        pcVar24 = pcVar17 + (int)pcVar20;
        uVar25 = FUN_01006080((int)uVar26,uVar6,0,DAT_0101a138);
        iVar11 = FUN_01004f84(uVar19,uVar13,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        if (iVar11 != 0) {
LAB_0101a0f4:
          do {
            pcVar20 = pcVar24 + -1;
            if (*pcVar20 != '9') goto LAB_0101a10e;
            if (pcVar17 == pcVar20) {
              local_50 = local_50 + 1;
              *pcVar17 = '0';
              goto LAB_0101a10e;
            }
            pcVar24 = pcVar20;
          } while( true );
        }
        uVar25 = FUN_01007444(0,DAT_0101a138,(int)uVar26,uVar6);
        iVar11 = FUN_01004f5c(uVar19,uVar13,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        if (iVar11 == 0) goto LAB_01019e94;
        for (; pcVar24[-1] == '0'; pcVar24 = pcVar24 + -1) {
        }
      }
LAB_0101a042:
      local_80 = local_50;
      goto LAB_0101a0d0;
    }
    uVar25 = FUN_01007444(local_70,local_6c,0,DAT_0101a130);
    uVar19 = (undefined4)((ulonglong)uVar25 >> 0x20);
    iVar15 = FUN_01004f84((int)uVar25,uVar19,uVar6,iVar15);
    if (iVar15 == 0) {
      iVar11 = FUN_01004f5c((int)uVar25,uVar19,uVar6,iVar11 + DAT_0101a134);
      if (iVar11 == 0) goto LAB_01019e94;
LAB_0101a3a8:
      iVar11 = 0;
      iVar15 = 0;
      goto LAB_0101a372;
    }
    local_80 = local_50;
    iVar11 = 0;
    iVar15 = 0;
LAB_01019ee4:
    *pcVar17 = '1';
    local_80 = local_80 + 1;
    pcVar24 = pcVar17 + 1;
LAB_0101a37a:
    local_74 = (char *)0x0;
  }
LAB_0101a37e:
  FUN_0101ab44(param_1,iVar11);
  if (iVar15 != 0) {
    if ((local_74 != (char *)0x0) && (local_74 != (char *)iVar15)) {
      FUN_0101ab44(param_1,local_74);
    }
    FUN_0101ab44(param_1,iVar15);
  }
LAB_0101a0d0:
  FUN_0101ab44(param_1,local_78);
  *pcVar24 = '\0';
  *param_7 = local_80 + 1;
  if (param_9 == (undefined4 *)0x0) {
    uVar6 = FUN_01019ab6();
    return uVar6;
  }
  *param_9 = pcVar24;
  uVar6 = FUN_01019ab6();
  return uVar6;
LAB_0101a10e:
  *pcVar20 = *pcVar20 + '\x01';
  goto LAB_0101a042;
code_r0x0101a4ba:
  *pcVar20 = *pcVar20 + '\x01';
  goto LAB_0101a37e;
}

