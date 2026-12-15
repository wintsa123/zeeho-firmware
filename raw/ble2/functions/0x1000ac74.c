// 功能：功能未能确认；根据 *(undefined1 *)((int)piVar18 + 0x27d) 分派处理分支。
// rea decompile_all
// name: FUN_1000ac74
// address: 0x1000ac74
// body: available
// range: 0x1000ac74-0x1000ad17 inclusive
// range: 0x1000ad7c-0x1000aefb inclusive
// range: 0x1000af08-0x1000b1cd inclusive
// range: 0x1000b20c-0x1000b42f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1000acdc to 0x1000aaa4 FUN_1000aaa4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000b3a2 to 0x1000aaa4 FUN_1000aaa4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000b3b6 to 0x1000aaa4 FUN_1000aaa4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000b41a to 0x1000a0e4 FUN_1000a0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1000b41e to 0x1000a0c8 FUN_1000a0c8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1000b42c to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


int FUN_1000ac74(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  ushort uVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  code *pcVar24;
  uint uVar25;
  undefined4 local_2c;
  undefined2 local_24;
  undefined1 local_22;
  undefined1 uStack_21;
  
  piVar21 = DAT_1000aefc;
  piVar18 = (int *)*DAT_1000aefc;
  cVar15 = (char)piVar18[0x9f];
  if (cVar15 == '\x03') {
    param_1 = FUN_1000aaf8();
    piVar18 = (int *)*piVar21;
    cVar15 = (char)piVar18[0x9f];
    goto LAB_1000ac90;
  }
  if (cVar15 == '\x05') {
    if (*(char *)((int)piVar18 + 0x27d) != '2') {
      if (*(char *)((int)piVar18 + 0x27d) != '4') {
        return param_1;
      }
LAB_1000ad88:
      if ((piVar18[4] != 0) && (pcVar24 = *(code **)(piVar18[4] + 0xc), pcVar24 != (code *)0x0)) {
        (*pcVar24)();
        piVar18 = (int *)*piVar21;
      }
      uVar6 = 4;
      *(undefined1 *)(piVar18 + 0x9f) = 4;
      goto LAB_1000ada2;
    }
    iVar8 = piVar18[5];
    if (iVar8 == 0) goto LAB_1000ad88;
    iVar9 = FUN_1000a474();
    param_1 = 0;
    if (iVar9 != 0) {
      FUN_1000aaa4(DAT_1000af00,*(undefined2 *)(iVar8 + 10),0x13);
      param_1 = FUN_1000a254(iVar8);
      piVar18 = (int *)*piVar21;
      cVar15 = (char)piVar18[0x9f];
      goto LAB_1000ac90;
    }
    goto LAB_1000adb2;
  }
  if (cVar15 != '\x01') goto LAB_1000ac90;
  FUN_1000a474();
  iVar8 = FUN_1000a474();
  uVar5 = DAT_1000b208;
  uVar4 = DAT_1000b200;
  uVar13 = DAT_1000b1fc;
  uVar14 = DAT_1000b1d8;
  uVar10 = DAT_1000b1d4;
  uVar12 = DAT_1000b1d0;
  piVar18 = (int *)*piVar21;
  param_1 = 0;
  if (iVar8 == 0) goto switchD_1000ad14_caseD_1;
  param_1 = piVar18[1];
  if (param_1 == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    if ((((piVar18[2] != 0) && (bVar3 = false, *(int *)(piVar18[2] + 0xc) != 0)) &&
        (bVar3 = false, *(int *)(*piVar18 + 0x1c) != 0)) &&
       (bVar3 = false, *(int *)(param_1 + 8) != 0)) {
      bVar3 = true;
    }
  }
  switch(*(undefined1 *)((int)piVar18 + 0x27d)) {
  case 0:
    FUN_10009fec();
    FUN_10015014(piVar18 + 0xa0,200);
    FUN_10014f64(*piVar21 + 0x280,DAT_1000b1dc);
    FUN_10015048(*piVar21 + 0x280);
    uVar6 = 1;
    goto LAB_1000afa4;
  default:
    goto switchD_1000ad14_caseD_1;
  case 2:
    param_1 = FUN_1000aaa4(DAT_1000b1e8);
    piVar18 = (int *)*piVar21;
    cVar15 = (char)piVar18[0x9f];
    *(undefined1 *)((int)piVar18 + 0x27d) = 3;
    break;
  case 4:
  case 6:
    if (!bVar3) {
      *(undefined1 *)((int)piVar18 + 0x27d) = 8;
      goto switchD_1000ad14_caseD_8;
    }
    if (*(char *)((int)piVar18 + 0x251) != '\0') goto LAB_1000b41e;
    *(undefined1 *)((int)piVar18 + 0x251) = 1;
    uVar12 = 0;
    if (param_1 != 0) {
      uVar12 = *(undefined4 *)(param_1 + 8);
    }
    (**(code **)(piVar18[2] + 0xc))(uVar12,piVar18[0x11]);
    *(undefined1 *)(*piVar21 + 0x27d) = 7;
    param_1 = FUN_1000aa28();
    piVar18 = (int *)*piVar21;
    if ((short)piVar18[0x9d] != 0x30) goto switchD_1000ad14_caseD_1;
    FUN_10015014(piVar18 + 0xa0,200);
LAB_1000b298:
    param_1 = FUN_10015048(*piVar21 + 0x280);
    piVar18 = (int *)*piVar21;
    cVar15 = (char)piVar18[0x9f];
    break;
  case 8:
  case 0xf:
switchD_1000ad14_caseD_8:
    if ((piVar18[2] != 0) && (pcVar24 = *(code **)(piVar18[2] + 8), pcVar24 != (code *)0x0)) {
      if (*(char *)((int)piVar18 + 0x251) != '\0') {
LAB_1000b41e:
                    /* WARNING: Subroutine does not return */
        FUN_1000a0c8();
      }
      *(undefined1 *)((int)piVar18 + 0x251) = 1;
      uVar6 = (*pcVar24)(piVar18[0x11]);
      *(undefined1 *)(piVar18 + 0xa4) = uVar6;
      iVar8 = *piVar21;
      if (*(char *)(iVar8 + 0x290) == '\x01') {
        if (*(char *)(iVar8 + 0x27d) == '\b') {
          *(undefined1 *)(iVar8 + 0x27d) = 9;
        }
        else {
          if (*(char *)(iVar8 + 0x27d) != '\x0f') {
                    /* WARNING: Subroutine does not return */
            FUN_10028378(DAT_1000b46c,0x7e0,DAT_1000b468,DAT_1000b464);
          }
          *(undefined1 *)(iVar8 + 0x27d) = 0x10;
        }
      }
      else {
        if (*(char *)(iVar8 + 0x290) != '\x02') {
          if (*(char *)(iVar8 + 0x251) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_1000a0e4();
          }
          *(undefined1 *)(iVar8 + 0x251) = 0;
          _local_24 = CONCAT22(_local_22,0x6e);
          FUN_1000a100(&local_24,2);
          piVar18 = (int *)*piVar21;
          if (*(char *)((int)piVar18 + 0x27d) == '\x0f') {
            *(undefined1 *)((int)piVar18 + 0x27d) = 1;
            param_1 = FUN_1000aaa4(DAT_1000b444);
            piVar18 = (int *)*piVar21;
            cVar15 = (char)piVar18[0x9f];
            break;
          }
          if (((char)piVar18[0xa4] != '\x03') &&
             (((short)piVar18[0x9d] == 0xf || ((short)piVar18[0x9d] == 0x5a)))) {
            if (bVar3) {
              (**(code **)(*piVar18 + 0x1c))(*(undefined4 *)(piVar18[1] + 4));
            }
            iVar8 = *piVar21;
            *(undefined1 *)(iVar8 + 0x27d) = 0xd;
            FUN_10015014(iVar8 + 0x280,300);
            FUN_10014f64(*piVar21 + 0x280,DAT_1000b440);
            goto LAB_1000b298;
          }
          goto switchD_1000ad14_caseD_11;
        }
        FUN_10015014(iVar8 + 0x280,200);
        FUN_10014f64(*piVar21 + 0x280,DAT_1000b440);
        FUN_10015048(*piVar21 + 0x280);
        piVar18 = (int *)*piVar21;
        if (((((short)piVar18[0x9d] == 10) && (piVar18[1] != 0)) && (piVar18[2] != 0)) &&
           ((*(int *)(*piVar18 + 0x1c) != 0 && (*(int *)(piVar18[1] + 8) != 0)))) {
          *(undefined1 *)((int)piVar18 + 0x27d) = 7;
        }
        else {
          *(undefined1 *)((int)piVar18 + 0x27d) = 0xc;
        }
      }
      param_1 = FUN_1000aa28();
      piVar18 = (int *)*piVar21;
      cVar15 = (char)piVar18[0x9f];
      break;
    }
  case 0x11:
switchD_1000ad14_caseD_11:
    uVar12 = DAT_1000af04;
    *(undefined1 *)((int)piVar18 + 0x27d) = 0x12;
    param_1 = FUN_1000aaa4(uVar12);
    piVar18 = (int *)*piVar21;
    cVar15 = (char)piVar18[0x9f];
    break;
  case 10:
    FUN_10009fec();
    FUN_10015014(piVar18 + 0xa0,200);
    FUN_10014f64(*piVar21 + 0x280,DAT_1000b1dc);
    FUN_10015048(*piVar21 + 0x280);
    uVar6 = 0xb;
LAB_1000afa4:
    uVar12 = DAT_1000b1e0;
    *(undefined1 *)(*piVar21 + 0x27d) = uVar6;
    param_1 = FUN_1000aaa4(uVar12);
    piVar18 = (int *)*piVar21;
    cVar15 = (char)piVar18[0x9f];
    break;
  case 0x13:
    if (*(char *)((int)piVar18 + 0x251) != '\0') goto LAB_1000b41e;
    *(undefined1 *)((int)piVar18 + 0x251) = 1;
    uVar12 = 0;
    if (param_1 != 0) {
      uVar12 = *(undefined4 *)(param_1 + 8);
    }
    (**(code **)(piVar18[2] + 0xc))(uVar12,piVar18[0x11]);
    uVar6 = 0x14;
    goto LAB_1000afd6;
  case 0x15:
    if (*(char *)((int)piVar18 + 0x251) != '\0') goto LAB_1000b41e;
    *(undefined1 *)((int)piVar18 + 0x251) = 1;
    FUN_1000d9bc((int)piVar18 + 0x32a);
    iVar8 = *piVar21;
    (**(code **)(*(int *)(iVar8 + 8) + 0x10))(iVar8 + 0x32a,*(undefined4 *)(iVar8 + 0x44));
    uVar6 = 0x16;
LAB_1000afd6:
    *(undefined1 *)(*piVar21 + 0x27d) = uVar6;
    param_1 = FUN_1000aa28();
    piVar18 = (int *)*piVar21;
    cVar15 = (char)piVar18[0x9f];
    break;
  case 0x17:
    FUN_10009fec();
    uVar12 = DAT_1000b1e0;
    *(undefined1 *)((int)piVar18 + 0x27d) = 0x18;
    param_1 = FUN_1000aaa4(uVar12);
    piVar18 = (int *)*piVar21;
    cVar15 = (char)piVar18[0x9f];
    break;
  case 0x19:
    *(undefined1 *)((int)piVar18 + 0x27d) = 0x1a;
    param_1 = FUN_1000aaa4(uVar4);
    piVar18 = (int *)*piVar21;
    cVar15 = (char)piVar18[0x9f];
    break;
  case 0x1b:
    if (piVar18[0x9c] << 0x1d < 0) {
      *(undefined1 *)((int)piVar18 + 0x27d) = 0x1c;
      param_1 = FUN_1000aaa4(uVar13);
      piVar18 = (int *)*piVar21;
      cVar15 = (char)piVar18[0x9f];
      break;
    }
  case 0x1d:
    *(undefined1 *)((int)piVar18 + 0x27d) = 0x1e;
    param_1 = FUN_1000aaa4(uVar12);
    piVar18 = (int *)*piVar21;
    cVar15 = (char)piVar18[0x9f];
    break;
  case 0x1f:
    uVar12 = 0xffffffff;
    *(undefined1 *)((int)piVar18 + 0x27d) = 0x20;
    uVar14 = 0x3fffffff;
    uVar10 = DAT_1000b1ec;
    goto LAB_1000af40;
  case 0x21:
    iVar8 = piVar18[0x9c];
    if ((iVar8 << 0x1a < 0) && ((short)piVar18[0x9d] != 0x7e8)) {
      *(undefined1 *)((int)piVar18 + 0x27d) = 0x22;
      param_1 = FUN_1000aaa4(DAT_1000b1f8,0x2000000,0);
      piVar18 = (int *)*piVar21;
      cVar15 = (char)piVar18[0x9f];
      break;
    }
    goto LAB_1000b078;
  case 0x23:
    iVar8 = piVar18[0x9c];
LAB_1000b078:
    if ((int)((uint)*(byte *)(piVar18 + 0x9b) << 0x19) < 0) {
      *(undefined1 *)((int)piVar18 + 0x27d) = 0x24;
      if (iVar8 << 0xf < 0) {
        uVar12 = DAT_1000b1f0;
      }
      else {
        uVar12 = DAT_1000b1f4;
      }
      param_1 = FUN_1000aaa4(uVar12);
      piVar18 = (int *)*piVar21;
      cVar15 = (char)piVar18[0x9f];
      break;
    }
    goto LAB_1000aee4;
  case 0x25:
    iVar8 = piVar18[0x9c];
    if ((*(byte *)(piVar18 + 0x9b) & 0x40) != 0) {
      if (iVar8 << 0x19 < 0) {
        *(undefined1 *)((int)piVar18 + 0x27d) = 0x26;
        param_1 = FUN_1000aaa4(DAT_1000b43c,1,0);
        piVar18 = (int *)*piVar21;
        cVar15 = (char)piVar18[0x9f];
        break;
      }
LAB_1000b00c:
      *(undefined1 *)((int)piVar18 + 0x27d) = 0x28;
      param_1 = FUN_1000aaa4(DAT_1000b1e4,0xfffffdff,7);
      piVar18 = (int *)*piVar21;
      cVar15 = (char)piVar18[0x9f];
      break;
    }
    goto LAB_1000aee4;
  case 0x27:
    if ((int)((uint)*(byte *)(piVar18 + 0x9b) << 0x19) < 0) goto LAB_1000b00c;
    iVar8 = piVar18[0x9c];
    goto LAB_1000aee4;
  case 0x29:
    iVar8 = piVar18[0x9c];
    if ((*(byte *)(piVar18 + 0x9b) & 0x40) == 0) goto LAB_1000aee4;
    if (iVar8 << 0x12 < 0) {
      *(undefined1 *)((int)piVar18 + 0x27d) = 0x2a;
      param_1 = FUN_1000aaa4(uVar5);
      piVar18 = (int *)*piVar21;
      cVar15 = (char)piVar18[0x9f];
      break;
    }
LAB_1000af60:
    if (iVar8 << 0x14 < 0) {
      *(undefined1 *)((int)piVar18 + 0x27d) = 0x2c;
      param_1 = FUN_1000aaa4(DAT_1000b204,*(undefined2 *)((int)piVar18 + 0x326),(short)piVar18[0xca]
                            );
      piVar18 = (int *)*piVar21;
      cVar15 = (char)piVar18[0x9f];
      break;
    }
    if (iVar8 << 0x10 < 0) goto LAB_1000af6a;
LAB_1000af30:
    if (-1 < iVar8 << 0xe) goto switchD_1000ad14_caseD_31;
    uVar14 = 1;
    uVar12 = 0x26;
    *(undefined1 *)((int)piVar18 + 0x27d) = 0x30;
LAB_1000af40:
    param_1 = FUN_1000aaa4(uVar10,uVar12,uVar14);
    piVar18 = (int *)*piVar21;
    cVar15 = (char)piVar18[0x9f];
    break;
  case 0x2b:
    iVar8 = piVar18[0x9c];
    if ((*(byte *)(piVar18 + 0x9b) & 0x40) != 0) goto LAB_1000af60;
LAB_1000aee4:
    if (iVar8 << 0x10 < 0) {
LAB_1000af6a:
      *(undefined1 *)((int)piVar18 + 0x27d) = 0x2e;
      param_1 = FUN_1000aaa4(uVar14);
      piVar18 = (int *)*piVar21;
      cVar15 = (char)piVar18[0x9f];
    }
    else {
switchD_1000ad14_caseD_31:
      uVar6 = 2;
      *(undefined2 *)(piVar18 + 0x9f) = 0x3102;
LAB_1000ada2:
      _local_24 = CONCAT12(uVar6,0x160);
      param_1 = FUN_1000a100(&local_24,3);
LAB_1000adb2:
      piVar18 = (int *)*piVar21;
switchD_1000ad14_caseD_1:
      cVar15 = (char)piVar18[0x9f];
    }
    break;
  case 0x2d:
    if (-1 < piVar18[0x9c] << 0x10) goto switchD_1000ad14_caseD_2f;
    goto LAB_1000af6a;
  case 0x2f:
switchD_1000ad14_caseD_2f:
    if ((int)((uint)*(byte *)(piVar18 + 0x9b) << 0x19) < 0) {
      iVar8 = piVar18[0x9c];
      goto LAB_1000af30;
    }
  case 0x31:
    goto switchD_1000ad14_caseD_31;
  }
LAB_1000ac90:
  if (cVar15 == '\x02') {
    if ((short)piVar18[0x95] != 0) {
      uVar16 = FUN_1000d814(piVar18[0x11],0);
      FUN_10013880(&local_24,*piVar21 + 0x14);
      do {
        iVar8 = FUN_1001388c(&local_24);
        if (iVar8 == 0) {
          iVar8 = *piVar21;
          *(undefined2 *)(iVar8 + 0x254) = 0;
          *(undefined2 *)(iVar8 + 0x252) = 0;
          goto LAB_1000aca4;
        }
        iVar8 = FUN_100138b0(&local_24);
      } while (*(ushort *)(iVar8 + 10) != (uVar16 & 0xfff));
      iVar9 = FUN_1000a4d4(uVar16 & 0xfff);
      piVar18 = DAT_1000a654;
      if (iVar9 != 0) {
        iVar9 = *DAT_1000a654;
        uVar17 = (uint)*(ushort *)(iVar9 + 0x25a);
        if ((*(byte *)(iVar8 + 0xc) < 4) && (*(ushort *)(iVar9 + 0x260) != 0)) {
          uVar17 = (uint)*(ushort *)(iVar9 + 0x260);
        }
        while( true ) {
          uVar23 = (uint)*(ushort *)(iVar9 + 0x252);
          uVar19 = *(ushort *)(iVar9 + 0x254) - uVar23;
          uVar25 = uVar23 - 4 & 0xffff;
          if ((int)uVar17 < (int)uVar19) {
            uVar20 = uVar17;
            uVar22 = uVar17;
          }
          else {
            uVar22 = uVar19 & 0xffff;
            uVar20 = uVar19;
          }
          if (uVar25 != 0) {
            uVar7 = FUN_1000d814(*(undefined4 *)(iVar9 + 0x44),0);
            FUN_1000d83c(*(undefined4 *)(*piVar18 + 0x44),uVar25,uVar7 & 0xcfff | 0x1000);
            iVar9 = *piVar18;
          }
          FUN_1000d83c(*(undefined4 *)(iVar9 + 0x44),uVar23 - 2 & 0xffff,uVar22);
          *(char *)(iVar8 + 0x262) = *(char *)(iVar8 + 0x262) + '\x01';
          if ((int)uVar17 >= (int)uVar19) break;
          piVar21 = (int *)*piVar18;
          *(undefined1 *)((int)piVar21 + 0x256) = 1;
          pcVar24 = *(code **)(*piVar21 + 0x18);
          *(short *)((int)piVar21 + 0x252) = (short)uVar22 + *(short *)((int)piVar21 + 0x252);
          iVar9 = (*pcVar24)(2,piVar21[0x11] + uVar25,uVar20 + 4);
          if (iVar9 != 0) goto LAB_1000a616;
          iVar9 = FUN_1000a4d4(*(undefined2 *)(iVar8 + 10));
          if (iVar9 == 0) {
            return 0;
          }
          iVar9 = *piVar18;
        }
        piVar21 = (int *)*piVar18;
        *(undefined1 *)((int)piVar21 + 0x256) = 1;
        uVar16 = (ushort)((int)uVar17 < (int)uVar19);
        *(ushort *)((int)piVar21 + 0x252) = uVar16;
        *(ushort *)(piVar21 + 0x95) = uVar16;
        iVar8 = (**(code **)(*piVar21 + 0x18))(2,piVar21[0x11] + uVar25,uVar20 + 4);
        if (iVar8 == 0) {
          piVar18 = (int *)*piVar18;
          iVar8 = *(int *)(*piVar18 + 0x14);
          iVar9 = 0;
          goto joined_r0x1000a5e2;
        }
LAB_1000a616:
        piVar18 = (int *)*piVar18;
        iVar9 = 3;
        iVar8 = *(int *)(*piVar18 + 0x14);
joined_r0x1000a5e2:
        if (iVar8 != 0) {
          return iVar9;
        }
        *(undefined1 *)((int)piVar18 + 0x256) = 0;
        if (*(char *)((int)piVar18 + 0x251) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_1000a0e4();
        }
        *(undefined1 *)((int)piVar18 + 0x251) = 0;
        local_2c = CONCAT22(local_2c._2_2_,0x6e);
        FUN_1000a100(&local_2c,2);
        return iVar9;
      }
    }
LAB_1000aca4:
    iVar8 = FUN_1000a474();
    param_1 = 0;
    if ((iVar8 != 0) &&
       (param_1 = FUN_1000b544(), uVar13 = DAT_1000b44c, uVar14 = DAT_1000b448,
       uVar10 = DAT_1000b434, uVar12 = DAT_1000af00, param_1 == 0)) {
      iVar8 = *piVar21;
      piVar21 = *(int **)(iVar8 + 0x14);
      if (piVar21 != (int *)0x0) {
        param_1 = 0xffff;
        while (cVar15 = *(char *)((int)piVar21 + 0xe), cVar15 != '\0') {
          if (cVar15 == '\x05') {
            uVar13 = 0x13;
            uVar11 = *(undefined2 *)((int)piVar21 + 10);
            *(undefined1 *)((int)piVar21 + 0xe) = 6;
            uVar14 = uVar12;
LAB_1000acd6:
            iVar8 = FUN_1000aaa4(uVar14,uVar11,uVar13);
            return iVar8;
          }
          if (cVar15 != '\x06') {
            if (piVar21[4] << 0x16 < 0) {
              uVar13 = 5;
              uVar11 = *(undefined2 *)((int)piVar21 + 10);
              piVar21[4] = piVar21[4] & 0xfffffdff;
              *(undefined1 *)((int)piVar21 + 0xe) = 6;
              goto LAB_1000acd6;
            }
            uVar16 = *(ushort *)((int)piVar21 + 0x2e);
            uVar17 = (uint)uVar16;
            if (uVar17 != 0) {
              if ((int)(uVar17 << 0x1d) < 0) {
                uVar11 = *(undefined2 *)((int)piVar21 + 10);
                uVar16 = uVar16 & 0xfffb;
                uVar12 = DAT_1000b454;
LAB_1000b3ae:
                *(ushort *)((int)piVar21 + 0x2e) = uVar16;
                iVar8 = FUN_1000aaa4(uVar12,uVar11);
                return iVar8;
              }
              if ((int)(uVar17 << 0x1c) < 0) {
                uVar11 = *(undefined2 *)((int)piVar21 + 10);
                uVar16 = uVar16 & 0xfff7;
                uVar12 = DAT_1000b450;
                goto LAB_1000b3ae;
              }
            }
            cVar15 = *(char *)((int)piVar21 + 0x263);
            if (cVar15 == '\x05') {
              uVar2 = (undefined2)piVar21[0x9a];
              uVar1 = *(undefined2 *)((int)piVar21 + 0x266);
              uVar11 = *(undefined2 *)((int)piVar21 + 10);
              uVar12 = DAT_1000b438;
LAB_1000b21a:
              *(undefined1 *)((int)piVar21 + 0x263) = 0;
              local_2c = (uint)*(ushort *)(iVar8 + 0x2de);
              iVar8 = FUN_1000aaa4(uVar12,uVar11,uVar1,uVar2,*(undefined2 *)((int)piVar21 + 0x26a),
                                   (short)piVar21[0x9b],*(undefined2 *)(iVar8 + 0x2dc));
              return iVar8;
            }
            if (cVar15 == '\x06') {
              uVar13 = 0x3b;
              uVar11 = *(undefined2 *)((int)piVar21 + 10);
              *(undefined1 *)((int)piVar21 + 0x263) = 0;
              uVar14 = uVar10;
              goto LAB_1000acd6;
            }
            if (cVar15 == '\x03') {
              uVar2 = (undefined2)piVar21[0x9a];
              uVar1 = *(undefined2 *)((int)piVar21 + 0x266);
              uVar11 = *(undefined2 *)((int)piVar21 + 10);
              uVar12 = DAT_1000b430;
              goto LAB_1000b21a;
            }
            iVar9 = piVar21[0x9c];
            if ((char)iVar9 != -1) {
              *(undefined1 *)(piVar21 + 0x9c) = 0xff;
              iVar8 = FUN_1000aaa4(DAT_1000b460,*(undefined2 *)((int)piVar21 + 10),(char)iVar9,
                                   *(undefined1 *)((int)piVar21 + 0x271),
                                   *(undefined1 *)((int)piVar21 + 0x272),
                                   (int)*(char *)((int)piVar21 + 0x273));
              return iVar8;
            }
            iVar9 = piVar21[0x9d];
            if ((short)iVar9 != 0) {
              *(undefined2 *)(piVar21 + 0x9d) = 0;
              iVar8 = FUN_1000aaa4(DAT_1000b45c,*(undefined2 *)((int)piVar21 + 10),(short)iVar9,
                                   *(undefined2 *)((int)piVar21 + 0x276),(short)piVar21[0x9e],
                                   *(undefined2 *)((int)piVar21 + 0x27a),(short)piVar21[0x9b]);
              return iVar8;
            }
            if ((short)piVar21[0x13e] != -1) {
              *(undefined2 *)(piVar21 + 0x13e) = 0xffff;
              uVar2 = (undefined2)piVar21[0x13f];
              uVar11 = *(undefined2 *)((int)piVar21 + 10);
              uVar13 = DAT_1000b458;
LAB_1000b39c:
              iVar8 = FUN_1000aaa4(uVar13,uVar11,uVar2);
              return iVar8;
            }
            if (*(char *)((int)piVar21 + 0x4fa) != -1) {
              uVar2 = (undefined2)piVar21[0x13f];
              uVar11 = *(undefined2 *)((int)piVar21 + 10);
              *(undefined1 *)((int)piVar21 + 0x4fa) = 0xff;
              goto LAB_1000b39c;
            }
          }
          piVar21 = (int *)*piVar21;
          if (piVar21 == (int *)0x0) {
            return 0xffff;
          }
        }
      }
    }
  }
  return param_1;
}

