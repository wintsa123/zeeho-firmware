// 功能：功能未能确认；根据 local_8c 分派处理分支。
// rea decompile_all
// name: FUN_00087b70
// address: 0x87b70
// body: available
// range: 0x87b70-0x87d1d inclusive
// range: 0x87d26-0x87d81 inclusive
// range: 0x87db8-0x8810f inclusive
// range: 0x8812c-0x883bf inclusive
// range: 0x883c4-0x88827 inclusive
// range: 0x88840-0x88a8d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x88a66 to 0x8ba08 FUN_0008ba08 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x88a74 to 0x8ba08 FUN_0008ba08 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00087b70(uint param_1,uint param_2,int param_3,uint param_4,uint param_5,uint *param_6,
                   uint *param_7,int *param_8)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  char cVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  char *pcVar24;
  char *pcVar25;
  uint uVar26;
  uint uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  char *local_90;
  uint local_8c;
  uint uStack_84;
  int local_80;
  uint local_7c;
  uint local_74;
  int local_70;
  uint local_6c;
  int local_64;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_48;
  int local_44 [2];
  
  iVar13 = *(int *)(param_3 + 0x40);
  if (iVar13 != 0) {
    uVar17 = *(uint *)(param_3 + 0x44);
    *(uint *)(iVar13 + 4) = uVar17;
    *(int *)(iVar13 + 8) = 1 << (uVar17 & 0xff);
    FUN_000895f4();
    *(undefined4 *)(param_3 + 0x40) = 0;
  }
  *param_7 = (uint)((int)param_2 < 0);
  uStack_84 = param_2;
  if ((int)param_2 < 0) {
    uStack_84 = param_2 & 0x7fffffff;
  }
  if ((DAT_00087da0 & ~uStack_84) == 0) {
    *param_6 = 9999;
    if ((uStack_84 & 0xfffff) == 0 && param_1 == 0) {
      if (param_8 == (int *)0x0) {
        return DAT_00088aa0;
      }
      local_90 = DAT_00087db0;
      pcVar7 = DAT_00087db0 + 8;
    }
    else {
      if (param_8 == (int *)0x0) {
        return DAT_00087db4;
      }
      local_90 = DAT_00088828;
      pcVar7 = DAT_00088828 + 3;
    }
    *param_8 = (int)pcVar7;
    return local_90;
  }
  iVar13 = FUN_00018d70(param_1,uStack_84,0,0);
  if (iVar13 != 0) {
    *param_6 = 1;
    iVar13 = DAT_00087da4;
    if (param_8 == (int *)0x0) {
      return DAT_000883c0;
    }
    *param_8 = DAT_00087da4;
    return (char *)(iVar13 + -1);
  }
  uVar5 = FUN_00089c48(param_1,uStack_84,param_3,local_44,&local_48);
  local_70 = local_48;
  if (uStack_84 >> 0x14 == 0) {
    iVar13 = local_44[0] + local_48;
    iVar6 = iVar13 + 0x432;
    if (iVar6 < 0x21) {
      uVar17 = param_1 << (0x20U - iVar6 & 0xff);
    }
    else {
      uVar17 = uStack_84 << (0x40U - iVar6 & 0xff) | param_1 >> (iVar13 + 0x412U & 0xff);
    }
    uVar28 = FUN_000187ac(uVar17);
    iVar13 = iVar13 + -1;
    bVar4 = true;
    uVar14 = (int)((ulonglong)uVar28 >> 0x20) + 0xfe100000;
    uVar17 = (uint)uVar28;
  }
  else {
    iVar13 = (uStack_84 >> 0x14) - 0x3ff;
    uVar14 = uStack_84 & 0xfffff | 0x3ff00000;
    bVar4 = false;
    uVar17 = param_1;
  }
  uVar28 = FUN_00018530(uVar17,uVar14,0,DAT_00087da8);
  uVar28 = FUN_000188a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),DAT_00087d88,DAT_00087d8c);
  uVar28 = FUN_00018534((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),DAT_00087d90,DAT_00087d94);
  uVar29 = FUN_000187cc(iVar13);
  uVar29 = FUN_000188a0((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),DAT_00087d98,DAT_00087d9c);
  uVar28 = FUN_00018534((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar29,
                        (int)((ulonglong)uVar29 >> 0x20));
  uVar21 = (undefined4)((ulonglong)uVar28 >> 0x20);
  local_7c = FUN_00019700();
  iVar6 = FUN_00018d84((int)uVar28,uVar21,0,0);
  if (iVar6 != 0) {
    uVar29 = FUN_000187cc(local_7c);
    iVar6 = FUN_00018d70((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,uVar21);
    if (iVar6 == 0) {
      local_7c = local_7c - 1;
    }
  }
  if (local_7c < 0x17) {
    puVar19 = (undefined4 *)(DAT_00087dac + local_7c * 8);
    iVar6 = FUN_00018d84(param_1,uStack_84,*puVar19,puVar19[1]);
    if (iVar6 != 0) {
      local_70 = local_70 - iVar13;
      bVar2 = false;
      local_80 = local_70 + -1;
      local_7c = local_7c - 1;
      if (-1 < local_80) goto LAB_00087cde;
LAB_0008817c:
      local_70 = 1 - local_70;
      local_80 = 0;
      goto LAB_00087ce2;
    }
    local_70 = local_70 - iVar13;
    local_80 = local_70 + -1;
    bVar2 = false;
    if (local_80 < 0) goto LAB_0008817c;
    local_70 = 0;
    uVar17 = local_7c;
LAB_00087dc6:
    local_80 = local_80 + uVar17;
    local_64 = 0;
    local_7c = uVar17;
    if (param_4 < 10) goto LAB_00087d04;
LAB_00087dd8:
    bVar1 = true;
    local_8c = 0;
    bVar3 = true;
    local_74 = 0xffffffff;
    local_6c = 0;
    goto LAB_00087de8;
  }
  local_70 = local_70 - iVar13;
  bVar2 = true;
  local_80 = local_70 + -1;
  if (local_80 < 0) goto LAB_0008817c;
LAB_00087cde:
  local_70 = 0;
LAB_00087ce2:
  uVar17 = local_7c;
  if (-1 < (int)local_7c) goto LAB_00087dc6;
  local_70 = local_70 - local_7c;
  local_64 = -local_7c;
  uVar17 = 0;
  if (9 < param_4) goto LAB_00087dd8;
LAB_00087d04:
  bVar1 = (int)param_4 < 6;
  local_8c = param_4;
  if (!bVar1) {
    local_8c = param_4 - 4;
  }
  switch(local_8c) {
  case 2:
    bVar3 = false;
    break;
  case 3:
    bVar3 = false;
    goto LAB_0008856e;
  case 4:
    bVar3 = true;
    break;
  case 5:
    bVar3 = true;
LAB_0008856e:
    local_54 = param_5 + local_7c;
    local_74 = local_54 + 1;
    uVar14 = local_74;
    if ((int)local_74 < 1) {
      uVar14 = 1;
    }
    goto LAB_00088582;
  default:
    *(undefined4 *)(param_3 + 0x44) = 0;
    local_90 = (char *)FUN_000895a8(param_3,0);
    if (local_90 == (char *)0x0) goto LAB_00088a5c;
    *(char **)(param_3 + 0x40) = local_90;
    local_6c = 0;
    local_54 = 0xffffffff;
    bVar3 = true;
    local_74 = 0xffffffff;
    goto LAB_00087ffc;
  }
  if ((int)param_5 < 1) {
    local_6c = 1;
    local_74 = 1;
LAB_00087de8:
    local_54 = local_74;
    *(undefined4 *)(param_3 + 0x44) = 0;
  }
  else {
    uVar14 = param_5;
    local_74 = param_5;
    local_54 = param_5;
LAB_00088582:
    *(undefined4 *)(param_3 + 0x44) = 0;
    local_6c = param_5;
    if (0x17 < (int)uVar14) {
      iVar6 = 4;
      iVar13 = 1;
      do {
        iVar22 = iVar13;
        iVar6 = iVar6 * 2;
        iVar13 = iVar22 + 1;
      } while (iVar6 + 0x14U <= uVar14);
      *(int *)(param_3 + 0x44) = iVar22;
    }
  }
  pcVar7 = (char *)FUN_000895a8(param_3);
  if (pcVar7 == (char *)0x0) {
LAB_00088a5c:
                    /* WARNING: Subroutine does not return */
    FUN_0008ba08(DAT_00088aa8,0x1aa,0,DAT_00088aa4);
  }
  *(char **)(param_3 + 0x40) = pcVar7;
  local_90 = pcVar7;
  if ((0xe < local_74) || (!bVar1)) {
LAB_00087ffc:
    if ((-1 < local_44[0]) && ((int)local_7c < 0xf)) {
      puVar19 = (undefined4 *)(DAT_00088110 + local_7c * 8);
      uVar21 = *puVar19;
      uVar23 = puVar19[1];
      if ((-1 < (int)local_6c) || (0 < (int)local_74)) {
        FUN_00018af4(param_1,uStack_84,uVar21,uVar23);
        iVar13 = FUN_00019700();
        uVar28 = FUN_000187cc();
        uVar28 = FUN_000188a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar21,uVar23);
        uVar28 = FUN_00018530(param_1,uStack_84,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        pcVar25 = local_90 + 1;
        *local_90 = (char)iVar13 + '0';
        if (local_74 != 1) {
          uVar17 = 1;
          pcVar7 = pcVar25;
          do {
            uVar28 = FUN_000188a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,DAT_00088124);
            uVar15 = (undefined4)((ulonglong)uVar28 >> 0x20);
            uVar16 = (undefined4)uVar28;
            iVar13 = FUN_00018d70(uVar16,uVar15,0,0);
            if (iVar13 != 0) {
              pcVar25 = pcVar7;
              goto LAB_00088106;
            }
            FUN_00018af4(uVar16,uVar15,uVar21,uVar23);
            iVar13 = FUN_00019700();
            uVar28 = FUN_000187cc();
            uVar28 = FUN_000188a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar21,uVar23);
            uVar17 = uVar17 + 1;
            uVar28 = FUN_00018530(uVar16,uVar15,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
            pcVar25 = pcVar7 + 1;
            *pcVar7 = (char)iVar13 + '0';
            pcVar7 = pcVar25;
          } while (uVar17 != local_74);
        }
        uVar16 = (undefined4)((ulonglong)uVar28 >> 0x20);
        uVar28 = FUN_00018534((int)uVar28,uVar16,(int)uVar28,uVar16);
        uVar16 = (undefined4)((ulonglong)uVar28 >> 0x20);
        iVar6 = FUN_00018dc0((int)uVar28,uVar16,uVar21,uVar23);
        if ((iVar6 == 0) &&
           ((iVar6 = FUN_00018d70((int)uVar28,uVar16,uVar21,uVar23), iVar6 == 0 ||
            (-1 < iVar13 << 0x1f)))) {
LAB_00088106:
          local_7c = local_7c + 1;
          pcVar24 = pcVar25;
          goto LAB_00088348;
        }
        pcVar7 = local_90;
LAB_00087fd6:
        do {
          pcVar24 = pcVar25;
          pcVar25 = pcVar24 + -1;
          if (*pcVar25 != '9') {
            cVar18 = *pcVar25 + '\x01';
            goto LAB_00087fe4;
          }
        } while (pcVar25 != pcVar7);
        local_7c = local_7c + 1;
        cVar18 = '1';
LAB_00087fe4:
        *pcVar25 = cVar18;
        local_7c = local_7c + 1;
        goto LAB_00088348;
      }
      if (local_74 == 0) {
        uVar28 = FUN_000188a0(uVar21,uVar23,0,DAT_00088128);
        iVar8 = FUN_00018d98(param_1,uStack_84,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        iVar13 = 0;
        iVar6 = 0;
        iVar22 = 0;
        iVar9 = 0;
        if (iVar8 == 0) goto LAB_000885ea;
      }
      else {
LAB_000886e0:
        iVar13 = 0;
        iVar9 = 0;
      }
LAB_0008804a:
      local_6c = ~local_6c;
      pcVar7 = local_90;
      iVar6 = iVar9;
      goto LAB_000885fa;
    }
    iVar6 = local_70;
    iVar22 = local_64;
    if (bVar3) {
      if ((int)local_8c < 2) {
        if (bVar4) {
          local_44[0] = local_44[0] + 0x433;
        }
        else {
          local_44[0] = 0x36 - local_48;
        }
        local_80 = local_80 + local_44[0];
        local_70 = local_70 + local_44[0];
      }
      else {
        iVar13 = local_74 - 1;
        if (local_64 < iVar13) {
          uVar17 = uVar17 + (iVar13 - local_64);
          iVar22 = 0;
          local_64 = iVar13;
        }
        else {
          iVar22 = local_64 - iVar13;
        }
        if ((int)local_74 < 0) {
          iVar6 = local_70 - local_74;
        }
        else {
          local_80 = local_80 + local_74;
          local_70 = local_70 + local_74;
        }
      }
      iVar13 = FUN_00089750(param_3,1);
    }
    else {
      iVar13 = 0;
    }
    if ((0 < iVar6) && (0 < local_80)) {
      iVar9 = local_80;
      if (iVar6 <= local_80) {
        iVar9 = iVar6;
      }
      local_70 = local_70 - iVar9;
      iVar6 = iVar6 - iVar9;
      local_80 = local_80 - iVar9;
    }
    if (local_64 != 0) {
      if (bVar3) {
        if (0 < iVar22) {
          iVar13 = FUN_00089908(param_3,iVar13,iVar22);
          uVar21 = FUN_000897ac(param_3,iVar13,uVar5);
          FUN_000895f4(param_3,uVar5);
          uVar5 = uVar21;
        }
        if (local_64 != iVar22) {
          uVar5 = FUN_00089908(param_3,uVar5);
        }
      }
      else {
        uVar5 = FUN_00089908(param_3,uVar5,local_64);
      }
    }
    uVar28 = FUN_00089750(param_3,1);
    iVar9 = (int)uVar28;
    if ((int)uVar17 < 1) {
      uVar14 = (uint)((ulonglong)uVar28 >> 0x20);
      if ((((int)local_8c < 2) && (uVar14 = param_1, param_1 == 0)) && ((uStack_84 & 0xfffff) == 0))
      goto LAB_0008854e;
      bVar4 = false;
LAB_00088232:
      iVar22 = 1;
      if (uVar17 != 0) goto LAB_000883ac;
    }
    else {
      uVar28 = FUN_00089908(param_3,iVar9,uVar17);
      uVar14 = (uint)((ulonglong)uVar28 >> 0x20);
      iVar9 = (int)uVar28;
      if ((((int)local_8c < 2) && (param_1 == 0)) && (uVar14 = param_1, (uStack_84 & 0xfffff) == 0))
      {
LAB_0008854e:
        if ((DAT_0008882c & uStack_84) == 0) {
          bVar4 = false;
          uVar14 = param_1;
        }
        else {
          local_70 = local_70 + 1;
          local_80 = local_80 + 1;
          bVar4 = true;
          uVar14 = param_1;
        }
        goto LAB_00088232;
      }
      bVar4 = false;
LAB_000883ac:
      iVar22 = FUN_000896b0(*(undefined4 *)(iVar9 + *(int *)(iVar9 + 0x10) * 4 + 0x10),uVar14);
      iVar22 = 0x20 - iVar22;
    }
    uVar17 = iVar22 + local_80 & 0x1f;
    if (uVar17 == 0) {
      iVar22 = 0x1c;
LAB_00088376:
      local_70 = local_70 + iVar22;
      local_80 = local_80 + iVar22;
      iVar6 = iVar6 + iVar22;
    }
    else if ((int)(0x20 - uVar17) < 5) {
      if (0x20 - uVar17 != 4) {
        iVar22 = 0x3c - uVar17;
        goto LAB_00088376;
      }
    }
    else {
      iVar22 = 0x1c - uVar17;
      local_70 = local_70 + iVar22;
      local_80 = local_80 + iVar22;
      iVar6 = iVar6 + iVar22;
    }
    if (0 < local_70) {
      uVar5 = FUN_000899c8(param_3,uVar5,local_70);
    }
    if (0 < local_80) {
      iVar9 = FUN_000899c8(param_3,iVar9,local_80);
    }
    if ((!bVar2) || (iVar22 = FUN_00089ab8(uVar5,iVar9), -1 < iVar22)) {
      if ((int)local_74 < 1) {
        if (2 < (int)local_8c) goto LAB_000885c8;
        if (bVar3) goto LAB_000883e0;
LAB_000884de:
        local_7c = local_7c + 1;
        iVar6 = FUN_00087a48(uVar5,iVar9);
        iVar6 = iVar6 + 0x30;
        pcVar25 = local_90 + 1;
        *local_90 = (char)iVar6;
        iVar22 = 0;
      }
      else {
        if (bVar3) goto LAB_000883e0;
        local_7c = local_7c + 1;
LAB_000882a4:
        iVar22 = 1;
        pcVar7 = local_90;
        while( true ) {
          iVar6 = FUN_00087a48(uVar5,iVar9);
          iVar6 = iVar6 + 0x30;
          *pcVar7 = (char)iVar6;
          if ((int)local_74 <= iVar22) break;
          uVar5 = FUN_00089608(param_3,uVar5,10,0);
          iVar22 = iVar22 + 1;
          pcVar7 = pcVar7 + 1;
        }
        if ((int)local_74 < 1) {
          local_74 = 1;
        }
        pcVar25 = local_90 + local_74;
        iVar22 = 0;
      }
    }
    else {
      uVar5 = FUN_00089608(param_3,uVar5,10,0);
      uVar17 = local_7c - 1;
      if (!bVar3) {
        if (0 < (int)local_54) {
          local_74 = local_54;
          goto LAB_000882a4;
        }
        if ((int)local_8c < 3) {
          local_7c = uVar17;
          goto LAB_000884de;
        }
LAB_000885c0:
        local_74 = local_54;
        local_7c = uVar17;
LAB_000885c8:
        if (local_74 == 0) {
          iVar6 = FUN_00089608(param_3,iVar9,5);
          iVar8 = FUN_00089ab8(uVar5,iVar6);
          iVar22 = iVar13;
          iVar9 = iVar6;
          if (0 < iVar8) goto LAB_000885ea;
        }
        goto LAB_0008804a;
      }
      iVar13 = FUN_00089608(param_3,iVar13,10,0);
      if ((int)local_54 < 1) {
        if (2 < (int)local_8c) goto LAB_000885c0;
        local_74 = local_54;
        local_7c = uVar17;
      }
      else {
        local_74 = local_54;
        local_7c = uVar17;
      }
LAB_000883e0:
      iVar22 = iVar13;
      if (0 < iVar6) {
        iVar22 = FUN_000899c8(param_3,iVar13,iVar6);
      }
      if (bVar4) {
        iVar13 = FUN_000895a8(param_3,*(undefined4 *)(iVar22 + 4));
        if (iVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0008ba08(DAT_00088aa8,0x2ea,0,DAT_00088aa4);
        }
        FUN_00030416(iVar13 + 0xc,iVar22 + 0xc,(*(int *)(iVar22 + 0x10) + 2) * 4);
        iVar13 = FUN_000899c8(param_3,iVar13,1);
      }
      else {
        iVar13 = iVar22;
      }
      pcVar7 = local_90;
LAB_00088408:
      iVar8 = FUN_00087a48(uVar5,iVar9);
      iVar10 = FUN_00089ab8(uVar5,iVar22);
      iVar11 = FUN_00089afc(param_3,iVar9,iVar13);
      iVar6 = iVar8 + 0x30;
      if (*(int *)(iVar11 + 0xc) == 0) {
        iVar12 = FUN_00089ab8(uVar5);
        FUN_000895f4(param_3,iVar11);
        if ((iVar12 != 0) || (local_8c != 0 || (param_1 & 1) != 0)) goto LAB_00088454;
        if (iVar6 == 0x39) goto LAB_000889b6;
        if (0 < iVar10) {
LAB_00088790:
          iVar6 = iVar8 + 0x31;
        }
LAB_00088794:
        cVar18 = (char)iVar6;
LAB_00088796:
        pcVar24 = pcVar7 + 1;
        *pcVar7 = cVar18;
        local_7c = local_7c + 1;
        goto LAB_00088328;
      }
      FUN_000895f4(param_3,iVar11);
      iVar12 = 1;
LAB_00088454:
      if ((iVar10 < 0) || ((param_1 & 1) == 0 && (iVar10 == 0 && local_8c == 0))) {
        if (0 < iVar12) {
          uVar5 = FUN_000899c8(param_3,uVar5,1);
          iVar10 = FUN_00089ab8(uVar5,iVar9);
          if ((0 < iVar10) || ((iVar10 == 0 && (iVar8 << 0x1f < 0)))) {
            if (iVar6 != 0x39) goto LAB_00088790;
            goto LAB_000889b6;
          }
        }
        goto LAB_00088794;
      }
      if (0 < iVar12) {
        if (iVar6 != 0x39) {
          cVar18 = (char)iVar6 + '\x01';
          goto LAB_00088796;
        }
LAB_000889b6:
        local_7c = local_7c + 1;
        cVar18 = '9';
        pcVar25 = pcVar7 + 1;
        *pcVar7 = '9';
        goto LAB_00088308;
      }
      *pcVar7 = (char)iVar6;
      pcVar25 = pcVar7 + 1;
      if (pcVar7 != local_90 + (local_74 - 1)) {
        uVar5 = FUN_00089608(param_3,uVar5,10,0);
        pcVar7 = pcVar25;
        if (iVar22 == iVar13) {
          iVar22 = FUN_00089608(param_3,iVar22,10,0);
          iVar13 = iVar22;
        }
        else {
          iVar22 = FUN_00089608(param_3,iVar22,10,0);
          iVar13 = FUN_00089608(param_3,iVar13,10,0);
        }
        goto LAB_00088408;
      }
      local_7c = local_7c + 1;
    }
    uVar5 = FUN_000899c8(param_3,uVar5,1);
    iVar8 = FUN_00089ab8(uVar5,iVar9);
    if ((iVar8 < 1) && ((iVar8 != 0 || (-1 < iVar6 << 0x1f)))) {
      do {
        pcVar24 = pcVar25;
        pcVar25 = pcVar24 + -1;
      } while (pcVar24[-1] == '0');
    }
    else {
      cVar18 = pcVar25[-1];
LAB_00088308:
      pcVar25 = pcVar25 + -1;
      while (pcVar24 = pcVar25 + 1, cVar18 == '9') {
        if (local_90 == pcVar25) {
          local_7c = local_7c + 1;
          *local_90 = '1';
          goto LAB_00088328;
        }
        pcVar25 = pcVar25 + -1;
        cVar18 = *pcVar25;
      }
      *pcVar25 = cVar18 + '\x01';
    }
LAB_00088328:
    FUN_000895f4(param_3,iVar9);
    if (iVar13 == 0) goto LAB_00088348;
    if ((iVar22 != 0) && (iVar22 != iVar13)) {
      FUN_000895f4(param_3,iVar22);
    }
  }
  else {
    if ((int)local_7c < 1) {
      if (local_7c == 0) {
        iVar13 = 2;
        uVar14 = param_1;
        uVar26 = uStack_84;
      }
      else {
        puVar19 = (undefined4 *)(DAT_00088838 + (-local_7c & 0xf) * 8);
        uVar28 = FUN_000188a0(param_1,uStack_84,*puVar19,puVar19[1]);
        uVar26 = (uint)((ulonglong)uVar28 >> 0x20);
        uVar14 = (uint)uVar28;
        iVar6 = (int)-local_7c >> 4;
        if (iVar6 == 0) {
          iVar13 = 2;
        }
        else {
          bVar1 = false;
          iVar13 = 2;
          puVar19 = DAT_0008883c;
          do {
            if (iVar6 << 0x1f < 0) {
              uVar28 = FUN_000188a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),*puVar19,puVar19[1]
                                   );
              iVar13 = iVar13 + 1;
              bVar1 = true;
            }
            iVar6 = iVar6 >> 1;
            puVar19 = puVar19 + 2;
          } while (iVar6 != 0);
          if (bVar1) {
            uVar14 = (uint)uVar28;
            uVar26 = (uint)((ulonglong)uVar28 >> 0x20);
          }
        }
      }
    }
    else {
      puVar20 = (undefined8 *)(DAT_00088110 + (local_7c & 0xf) * 8);
      uVar14 = (int)local_7c >> 4;
      uVar29 = *puVar20;
      uVar28 = *puVar20;
      if ((int)(local_7c << 0x17) < 0) {
        uVar30 = FUN_00018af4(param_1,uStack_84,DAT_00088114[8],DAT_00088114[9]);
        uVar14 = uVar14 & 0xf;
        iVar13 = 3;
        uVar26 = (uint)uVar30;
        uVar27 = (uint)((ulonglong)uVar30 >> 0x20);
      }
      else {
        iVar13 = 2;
        uVar26 = param_1;
        uVar27 = uStack_84;
      }
      if (uVar14 != 0) {
        puVar19 = DAT_00088114;
        uVar28 = uVar29;
        do {
          if ((uVar14 & 1) != 0) {
            uVar28 = FUN_000188a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),*puVar19,puVar19[1]);
            iVar13 = iVar13 + 1;
          }
          uVar14 = (int)uVar14 >> 1;
          puVar19 = puVar19 + 2;
        } while (uVar14 != 0);
      }
      uVar28 = FUN_00018af4(uVar26,uVar27,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
      uVar14 = (uint)uVar28;
      uVar26 = (uint)((ulonglong)uVar28 >> 0x20);
    }
    uVar28 = CONCAT44(uVar26,uVar14);
    if ((bVar2) && (iVar6 = FUN_00018d84(uVar14,uVar26,0,DAT_00088118), iVar6 != 0)) {
      if (local_74 == 0) {
        uVar28 = FUN_000187cc(iVar13);
        uVar28 = FUN_000188a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar14,uVar26);
        uVar28 = FUN_00018534((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,DAT_00088830);
        uVar21 = (undefined4)uVar28;
        iVar13 = (int)((ulonglong)uVar28 >> 0x20) + -0x3400000;
        goto LAB_000886ae;
      }
      if (0 < (int)local_54) {
        local_58 = local_54;
        local_50 = local_7c - 1;
        uVar28 = FUN_000188a0(uVar14,uVar26,0,DAT_00088a94);
        uVar29 = FUN_000187cc(iVar13 + 1);
        uVar29 = FUN_000188a0((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,
                              (int)((ulonglong)uVar28 >> 0x20));
        uVar29 = FUN_00018534((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,DAT_00088a9c);
        uVar21 = (undefined4)uVar29;
        iVar13 = (int)((ulonglong)uVar29 >> 0x20) + -0x3400000;
        goto LAB_00087ed0;
      }
      goto LAB_00087ffc;
    }
    uVar29 = FUN_000187cc(iVar13);
    uVar29 = FUN_000188a0((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),uVar14,uVar26);
    uVar29 = FUN_00018534((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,DAT_0008811c);
    uVar21 = (undefined4)uVar29;
    iVar13 = (int)((ulonglong)uVar29 >> 0x20) + -0x3400000;
    if (local_74 != 0) {
      local_50 = local_7c;
      local_58 = local_74;
LAB_00087ed0:
      uVar16 = (undefined4)((ulonglong)uVar28 >> 0x20);
      uVar23 = (undefined4)uVar28;
      if (bVar3) {
        iVar6 = DAT_00088110 + local_58 * 8;
        uVar28 = FUN_00018af4(0,DAT_00088120,*(undefined4 *)(iVar6 + -8),*(undefined4 *)(iVar6 + -4)
                             );
        uVar28 = FUN_00018530((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar21,iVar13);
        cVar18 = FUN_00019700(uVar23,uVar16);
        uVar29 = FUN_000187cc();
        uVar29 = FUN_00018530(uVar23,uVar16,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
        pcVar24 = pcVar7 + 1;
        *pcVar7 = cVar18 + '0';
        iVar13 = FUN_00018d84((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,
                              (int)((ulonglong)uVar28 >> 0x20));
        if (iVar13 == 0) {
          iVar13 = 0;
          pcVar25 = pcVar24;
          do {
            uVar21 = (undefined4)((ulonglong)uVar29 >> 0x20);
            uVar23 = (undefined4)((ulonglong)uVar28 >> 0x20);
            uVar30 = FUN_00018530(0,DAT_00088118,(int)uVar29,uVar21);
            iVar6 = FUN_00018d84((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar28,uVar23);
            if (iVar6 != 0) {
              local_7c = local_50;
              goto LAB_00087fd6;
            }
            iVar13 = iVar13 + 1;
            if ((int)local_58 <= iVar13) goto LAB_00087ffc;
            uVar28 = FUN_000188a0((int)uVar28,uVar23,0,DAT_00088124);
            uVar29 = FUN_000188a0((int)uVar29,uVar21,0,DAT_00088124);
            cVar18 = FUN_00019700();
            uVar30 = FUN_000187cc();
            uVar29 = FUN_00018530((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar30,
                                  (int)((ulonglong)uVar30 >> 0x20));
            pcVar24 = pcVar25 + 1;
            *pcVar25 = cVar18 + '0';
            iVar6 = FUN_00018d84((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,
                                 (int)((ulonglong)uVar28 >> 0x20));
            pcVar25 = pcVar24;
          } while (iVar6 == 0);
        }
        local_7c = local_50 + 1;
        goto LAB_00088348;
      }
      iVar6 = DAT_00088a90 + local_58 * 8;
      uVar29 = FUN_000188a0(*(undefined4 *)(iVar6 + -8),*(undefined4 *)(iVar6 + -4),uVar21,iVar13);
      uVar21 = (undefined4)((ulonglong)uVar29 >> 0x20);
      cVar18 = FUN_00019700(uVar23,uVar16);
      uVar28 = FUN_000187cc();
      uVar28 = FUN_00018530(uVar23,uVar16,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
      pcVar25 = pcVar7 + 1;
      *pcVar7 = cVar18 + '0';
      if (local_58 != 1) {
        do {
          uVar28 = FUN_000188a0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,DAT_00088a94);
          cVar18 = FUN_00019700();
          uVar30 = FUN_000187cc();
          uVar28 = FUN_00018530((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar30,
                                (int)((ulonglong)uVar30 >> 0x20));
          pcVar24 = pcVar25 + 1;
          *pcVar25 = cVar18 + '0';
          pcVar25 = pcVar24;
        } while (pcVar24 != pcVar7 + local_58);
        pcVar25 = pcVar7 + local_58;
      }
      uVar23 = (undefined4)((ulonglong)uVar28 >> 0x20);
      uVar30 = FUN_00018534((int)uVar29,uVar21,0,DAT_00088a98);
      iVar13 = FUN_00018d84((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar28,uVar23);
      if (iVar13 == 0) {
        uVar29 = FUN_00018530(0,DAT_00088a98,(int)uVar29,uVar21);
        iVar13 = FUN_00018dc0((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,uVar23);
        if (iVar13 != 0) {
          do {
            pcVar24 = pcVar25;
            pcVar25 = pcVar24 + -1;
          } while (pcVar24[-1] == '0');
          local_7c = local_50 + 1;
          goto LAB_00088348;
        }
        goto LAB_00087ffc;
      }
      local_7c = local_50;
      goto LAB_00087fd6;
    }
LAB_000886ae:
    uVar28 = FUN_00018530(uVar14,uVar26,0,DAT_00088834);
    uVar23 = (undefined4)((ulonglong)uVar28 >> 0x20);
    iVar6 = FUN_00018dc0((int)uVar28,uVar23,uVar21,iVar13);
    if (iVar6 == 0) {
      iVar13 = FUN_00018d84((int)uVar28,uVar23,uVar21,iVar13 + -0x80000000);
      if (iVar13 == 0) goto LAB_00087ffc;
      goto LAB_000886e0;
    }
    iVar6 = 0;
    iVar22 = 0;
LAB_000885ea:
    *local_90 = '1';
    local_6c = local_7c + 1;
    iVar13 = iVar22;
    pcVar7 = local_90;
    local_90 = local_90 + 1;
LAB_000885fa:
    FUN_000895f4(param_3,iVar6);
    local_7c = local_6c + 1;
    pcVar24 = local_90;
    local_90 = pcVar7;
    if (iVar13 == 0) goto LAB_00088348;
  }
  FUN_000895f4(param_3,iVar13);
LAB_00088348:
  FUN_000895f4(param_3,uVar5);
  *pcVar24 = '\0';
  *param_6 = local_7c;
  if (param_8 == (int *)0x0) {
    return local_90;
  }
  *param_8 = (int)pcVar24;
  return local_90;
}

