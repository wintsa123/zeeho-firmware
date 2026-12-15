// 功能：功能未能确认；可见对 coprocessor_function2 的调用。
// rea decompile_all
// name: FUN_10011e64
// address: 0x10011e64
// body: available
// range: 0x10011db4-0x10011df1 inclusive
// range: 0x10011e64-0x10011ecb inclusive
// range: 0x10011f46-0x10011f8f inclusive
// range: 0x10012046-0x100120e1 inclusive
// range: 0x1001214c-0x1001217f inclusive
// range: 0x10013fbc-0x10013fc3 inclusive
// range: 0x10014012-0x10014065 inclusive
// range: 0x1001412c-0x10014131 inclusive
// range: 0x10014164-0x1001438b inclusive
// range: 0x100143f2-0x10014451 inclusive
// range: 0x10017ed0-0x10017eeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10011dec to 0x10011a74 FUN_10011a74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001405e to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10014062 to 0x10013e44 FUN_10013e44 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x100143fa to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10014408 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1001444e to 0x10013e44 FUN_10013e44 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that thi
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Instruction at (ram,0x100142c0) overlaps instruction at (ram,0x100142be)
    */
/* WARNING: Removing unreachable block (ram,0x10011df0) */

code * FUN_10011e64(undefined4 param_1,uint param_2,code *param_3,undefined4 param_4,
                   undefined4 param_5,code *UNRECOVERED_JUMPTABLE_00,undefined1 param_7)

{
  code *pcVar1;
  undefined2 uVar2;
  ushort uVar3;
  code cVar4;
  char cVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  int *piVar8;
  byte bVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  code *UNRECOVERED_JUMPTABLE;
  byte *pbVar13;
  uint uVar14;
  char *pcVar15;
  ushort *puVar16;
  undefined4 uVar17;
  code cVar18;
  code *pcVar19;
  ushort *extraout_r3;
  ushort *extraout_r3_00;
  ushort *extraout_r3_01;
  code *pcVar20;
  code *pcVar21;
  undefined1 *puVar22;
  code *unaff_r6;
  code *pcVar23;
  code *pcVar24;
  code *unaff_r10;
  uint unaff_r11;
  code **ppcVar25;
  code *pcVar26;
  bool bVar27;
  uint *puVar28;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined8 uVar29;
  code *local_48;
  code *local_44;
  uint local_40;
  code *local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [8];
  undefined1 local_2c;
  undefined1 local_2b;
  
  UNRECOVERED_JUMPTABLE = DAT_10012184;
  piVar8 = DAT_10012180;
  if (*DAT_10012180 != 0) {
    pcVar21 = (code *)auStack_34;
    do {
      while( true ) {
        pcVar23 = (code *)(uint)*(ushort *)UNRECOVERED_JUMPTABLE;
        pcVar26 = (code *)0x10011e85;
        uVar29 = FUN_1000a658(pcVar23,param_2,param_3);
        param_2 = (uint)((ulonglong)uVar29 >> 0x20);
        pcVar10 = (code *)uVar29;
        if (pcVar10 == (code *)0x0) goto LAB_10011f4a;
        param_3 = (code *)*piVar8;
        pcVar24 = (code *)(uint)(byte)UNRECOVERED_JUMPTABLE[2];
        pcVar19 = param_3 + -1;
        cVar4 = UNRECOVERED_JUMPTABLE[3];
        unaff_r10 = (code *)(uint)*(ushort *)(UNRECOVERED_JUMPTABLE + 4);
        *piVar8 = (int)pcVar19;
        pcVar20 = (code *)((int)pcVar23 >> 7);
        if ((int)pcVar19 < 1) break;
        pcVar26 = DAT_10012184 + (int)param_3 * 8 + -8;
        pcVar19 = DAT_10012184;
        do {
          pcVar1 = pcVar19 + 8;
          pcVar10 = *(code **)pcVar1;
          param_2 = *(uint *)(pcVar19 + 0xc);
          uVar29 = *(undefined8 *)pcVar1;
          *(code **)pcVar19 = pcVar10;
          *(uint *)(pcVar19 + 4) = param_2;
          puVar28 = (uint *)(pcVar19 + 8);
          pcVar19 = pcVar1;
        } while (pcVar26 != pcVar1);
        unaff_r11 = (byte)cVar4 - 6;
        param_3 = (code *)puVar28;
        uVar7 = *(undefined8 *)pcVar1;
        switch(unaff_r11) {
        case 0:
LAB_10014014:
          puVar16 = (ushort *)((ulonglong)uVar29 >> 0x20);
          pcVar15 = (char *)((int)uVar29 * 0x20000000);
          UNRECOVERED_JUMPTABLE_00 = pcVar26;
          if (*pcVar15 == '\x01') {
            if (pcVar15[8] != '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_10028378(DAT_10014070,0x2c4,DAT_1001406c,DAT_10014068,(int)pcVar15 >> 0x20,pcVar20
                           ,pcVar21);
            }
            unaff_r6 = pcVar20;
            iVar11 = FUN_100118c0(*puVar16);
            if ((iVar11 == 0) && (pcVar15[0x11] == '\0')) {
              *pcVar15 = '\x03';
              if (pcVar15[8] != '\0') {
                    /* WARNING: Subroutine does not return */
                FUN_10013e44();
              }
              uVar3 = *puVar16;
              ppcVar25 = &local_48;
LAB_10017ed0:
              pcVar15 = DAT_10017eec;
              ppcVar25[-1] = unaff_r6;
              cVar5 = *DAT_10017eec;
              *(undefined1 *)(DAT_10017ef0 + 4) = 1;
              if (cVar5 != '\0') {
                return (code *)(uint)uVar3;
              }
              UNRECOVERED_JUMPTABLE = ppcVar25[-1];
              *pcVar15 = '\x01';
              ppcVar25[-1] = UNRECOVERED_JUMPTABLE_00;
              ppcVar25[-2] = UNRECOVERED_JUMPTABLE;
              FUN_10013880(ppcVar25 + -5,DAT_10011df4);
              do {
                iVar11 = FUN_1001388c(ppcVar25 + -5);
                if (iVar11 == 0) {
                  return (code *)0x0;
                }
                iVar11 = FUN_100138b0(ppcVar25 + -5);
              } while (*(short *)(iVar11 + 6) != 4);
              *(undefined1 *)(iVar11 + 0xc) = 1;
              UNRECOVERED_JUMPTABLE = (code *)FUN_10011a74();
              return UNRECOVERED_JUMPTABLE;
            }
          }
                    /* WARNING: Could not recover jumptable at 0x10014028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          UNRECOVERED_JUMPTABLE = (code *)(*UNRECOVERED_JUMPTABLE_00)();
          return UNRECOVERED_JUMPTABLE;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
          if (unaff_r11 == 0x19) {
            FUN_10013880(&local_3c,DAT_10013f84);
            while (iVar11 = FUN_1001388c(&local_3c), iVar11 != 0) {
              iVar11 = FUN_100138b0(&local_3c);
              if (*(code **)(iVar11 + 8) != (code *)0x0) {
                local_48 = (code *)0x0;
                local_44 = (code *)0x0;
                uVar14 = (**(code **)(iVar11 + 8))(pcVar23,0,4);
                if ((code *)(uVar14 & 0xff) != (code *)0x0) {
                  return (code *)(uVar14 & 0xff);
                }
              }
            }
            pcVar21 = (code *)*DAT_10013f88;
            UNRECOVERED_JUMPTABLE = (code *)0x0;
            goto switchD_10011f8c_caseD_1;
          }
          FUN_10013880(&local_3c,DAT_10013f84);
          goto LAB_10013ec8;
        case 0xe:
          goto switchD_10011ec8_caseD_e;
        case 0x18:
switchD_10011ec8_caseD_18:
          iVar11 = (int)((ulonglong)uVar7 >> 0x20);
          pbVar13 = (byte *)uVar7;
          if (iVar11 == 1) {
            iVar11 = FUN_10013800(pbVar13 + 0x28,1,puVar28,(int)pbVar13 >> 0x20,pcVar20,pcVar26);
            if (iVar11 == 0) {
              return (code *)(uint)(*(short *)(pbVar13 + 0x12) == 0);
            }
            return (code *)0x0;
          }
          if (iVar11 == 2) {
            uVar14 = FUN_10013800(pbVar13 + 0x24,2,puVar28,(int)pbVar13 >> 0x20,pcVar20,pcVar26);
            return (code *)((uVar14 ^ 1) & 0xff);
          }
          if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_10028378(s___function__100311ec + 8,0x309,&DAT_1003127c,&DAT_10030740);
          }
          pcVar10 = (code *)(uint)*pbVar13;
switchD_10011ec8_caseD_e:
          return (code *)(uint)(pcVar10 == (code *)0x3);
        case 0x19:
switchD_10011ec8_caseD_19:
          while (iVar11 = FUN_1001388c(pcVar10), iVar11 != 0) {
            while( true ) {
              iVar11 = FUN_100138b0(pcVar21);
              if (*(code **)(iVar11 + 8) != (code *)0x0) break;
              iVar11 = FUN_1001388c(pcVar21);
              if (iVar11 == 0) goto LAB_10013f3e;
            }
            local_48 = pcVar24;
            local_44 = pcVar24;
            (**(code **)(iVar11 + 8))(pcVar23,0,piVar8);
            pcVar10 = pcVar21;
          }
LAB_10013f3e:
          pcVar19 = (code *)0x0;
          pcVar21 = (code *)*DAT_10013f88;
          if (pcVar21 == (code *)0x0) {
            return (code *)0x0;
          }
          UNRECOVERED_JUMPTABLE = pcVar19;
          goto switchD_100120de_caseD_1;
        }
      }
      unaff_r11 = (byte)cVar4 - 6;
      puVar28 = &switchD_100120de::switchdataD_100120e4;
      uVar7 = uVar29;
      switch(unaff_r11) {
      case 0:
        goto LAB_10014014;
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
        goto switchD_100120de_caseD_1;
      case 0xe:
        goto switchD_10011ec8_caseD_e;
      case 0x18:
        goto switchD_10011ec8_caseD_18;
      case 0x19:
        goto switchD_10011ec8_caseD_19;
      }
    } while (pcVar19 != (code *)0x0);
  }
LAB_10011f4a:
  puVar22 = auStack_34;
  FUN_10013880(puVar22,DAT_10012188);
  uVar14 = DAT_10012190;
  pcVar21 = DAT_1001218c;
  pcVar10 = DAT_10012188;
  do {
    do {
      do {
        iVar11 = FUN_1001388c(puVar22);
        if (iVar11 == 0) {
          FUN_1000a308(puVar22);
          UNRECOVERED_JUMPTABLE = DAT_1001218c;
LAB_10012054:
          do {
            iVar11 = FUN_1001388c(puVar22);
            while( true ) {
              if (iVar11 == 0) {
                if (*DAT_10012194 == '\0') {
                  return (code *)0x0;
                }
                *DAT_10012194 = '\0';
                UNRECOVERED_JUMPTABLE = (code *)FUN_10011a74();
                return UNRECOVERED_JUMPTABLE;
              }
              iVar11 = FUN_100138b0(puVar22);
              iVar12 = FUN_1000a398(*(undefined1 *)(iVar11 + 0xc));
              if ((iVar12 == 0) ||
                 (iVar12 = FUN_1000a658(*(undefined2 *)(iVar11 + 10)), iVar12 == 0))
              goto LAB_10012054;
              cVar5 = *(char *)(iVar11 + 0x263);
              if (cVar5 == '\x02') break;
              if (cVar5 == '\x04') {
                *(undefined1 *)(iVar11 + 0x263) = 0;
                FUN_10011a50(*(undefined2 *)(iVar11 + 10),0x13,*(undefined1 *)(iVar11 + 0x264),1);
                goto LAB_10012054;
              }
              if (cVar5 != '\x01') goto LAB_10012054;
              cVar4 = *UNRECOVERED_JUMPTABLE;
              local_40 = (uint)*(ushort *)(iVar11 + 0x26c);
              cVar18 = (code)0x1;
              if (cVar4 != (code)0xff) {
                cVar18 = (code)((char)cVar4 + '\x01');
              }
              uVar2 = *(undefined2 *)(iVar11 + 10);
              uVar6 = *(undefined2 *)(iVar11 + 0x266);
              *(undefined1 *)(iVar11 + 0x263) = 0;
              *UNRECOVERED_JUMPTABLE = cVar18;
              local_44 = (code *)(uint)*(ushort *)(iVar11 + 0x26a);
              local_48 = (code *)(uint)*(ushort *)(iVar11 + 0x268);
              FUN_10011a50(uVar2,0x12,cVar18,uVar6);
              iVar11 = FUN_1001388c(puVar22);
            }
            *(undefined1 *)(iVar11 + 0x263) = 3;
            FUN_10011a50(*(undefined2 *)(iVar11 + 10),0x13,*(undefined1 *)(iVar11 + 0x264),0);
          } while( true );
        }
        pcVar23 = (code *)FUN_100138b0(puVar22);
      } while (pcVar23[4] != (code)0x2);
      uVar29 = FUN_1000a658(*(undefined2 *)(pcVar23 + 0x24));
      uVar17 = (undefined4)((ulonglong)uVar29 >> 0x20);
      UNRECOVERED_JUMPTABLE = (code *)uVar29;
    } while (UNRECOVERED_JUMPTABLE == (code *)0x0);
    pcVar26 = (code *)((byte)pcVar23[0x20] - 0xc);
    bVar27 = pcVar26 == (code *)0xa;
    puVar28 = &switchD_10011f8c::switchdataD_10011f90;
    switch(pcVar26) {
    case (code *)0x0:
switchD_10011f8c_caseD_0:
      UNRECOVERED_JUMPTABLE = (code *)FUN_1001582c(pcVar21 + 0x2b8,pcVar21 + 0x2f2,puVar28,pcVar26);
      if (UNRECOVERED_JUMPTABLE < (code *)0xfffe) {
        if ((code *)0x3 < UNRECOVERED_JUMPTABLE) {
          bVar27 = *unaff_r10 == (code)0x1;
switchD_10011f8c_caseD_7:
          pcVar26 = unaff_r10;
          if (bVar27) goto LAB_10014410;
          goto LAB_1001426e;
        }
        pcVar21[0x2c4] = (code)0x0;
        pcVar26 = unaff_r10;
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_10014274;
      }
      else {
        pcVar21[0x2c4] = (code)0x4;
        if (UNRECOVERED_JUMPTABLE == (code *)0x1e) {
          FUN_10013880(&local_2c,DAT_10014458,0x1e);
          while (iVar11 = FUN_1001388c(&local_2c), iVar11 != 0) {
            iVar11 = FUN_100138b0(&local_2c);
            if ((int)((uint)*(byte *)(iVar11 + 0x14) << 0x1f) < 0) {
              *(byte *)(iVar11 + 0x14) = *(byte *)(iVar11 + 0x14) & 0xfe;
              local_48 = (code *)0x0;
              (**(code **)(iVar11 + 4))(*(undefined2 *)(pcVar21 + 0x2b8),0xffff,0);
            }
          }
          if ((int)((uint)*DAT_1001445c << 0x1f) < 0) {
            unaff_r10 = (code *)*DAT_10014460;
            pcVar26 = (code *)0x0;
            if (unaff_r10 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_10028378(DAT_1001446c,0x249,DAT_10014474,DAT_10014470);
            }
switchD_10011f8c_caseD_9:
            local_48 = pcVar26;
            (*unaff_r10)(*(undefined2 *)(pcVar21 + 0x2b8),0xffff,pcVar26);
          }
        }
      }
LAB_10014216:
      FUN_10011e0c();
LAB_1001421a:
      unaff_r11 = (uint)*(ushort *)(pcVar21 + 0x2b8);
      if (pcVar21[0x2cc] != (code)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_1001446c,0xc2,DAT_10014468,DAT_10014464);
      }
      unaff_r10 = (code *)FUN_10017ec8(unaff_r11);
      iVar11 = FUN_10013fc4(pcVar10,uVar14);
      if (iVar11 != 0) {
        bVar27 = pcVar23 == (code *)0x0;
switchD_10011f8c_caseD_6:
        if (bVar27) {
          pcVar23 = pcVar21;
        }
      }
LAB_10014170:
      do {
        iVar11 = FUN_1001388c(auStack_38);
        puVar16 = extraout_r3;
        while (iVar11 != 0) {
          pcVar21 = (code *)FUN_100138b0(auStack_38);
          pcVar10 = pcVar21 + 0x2c4;
          UNRECOVERED_JUMPTABLE = (code *)FUN_10013fc4(pcVar10,uVar14);
          if (puVar22 == (undefined1 *)0x1e) {
            if (UNRECOVERED_JUMPTABLE == (code *)0x0) goto LAB_10014170;
            puVar16 = extraout_r3_00;
            if (unaff_r10 == (code *)0x0) goto LAB_1001433a;
            if (uVar14 == 1) {
              iVar11 = *(int *)(pcVar21 + 0x2ec);
              UNRECOVERED_JUMPTABLE = pcVar21 + 0x2ec;
            }
            else {
              if (uVar14 != 2) {
                thunk_FUN_1000a680();
                pcVar26 = (code *)FUN_10011dfc();
                if ((pcVar21[0x2cc] == (code)0x0) || (pcVar21[0x2f2] != (code)0x2)) {
                  puVar28 = (uint *)(uint)*(ushort *)(pcVar21 + 0x2f0);
                  unaff_r10 = pcVar26;
                  goto switchD_10011f8c_caseD_0;
                }
                pcVar26[1] = (code)0x2;
                pcVar26[2] = (code)0x0;
                pcVar26[3] = (code)0x0;
                *pcVar26 = (code)0x1;
                pcVar26[4] = (code)0x6;
                goto LAB_1001426e;
              }
              iVar11 = *(int *)(pcVar21 + 0x2e8);
              UNRECOVERED_JUMPTABLE = pcVar21 + 0x2e8;
            }
            FUN_1001384c(UNRECOVERED_JUMPTABLE,iVar11);
            (**(code **)(iVar11 + 4))(*(undefined4 *)(iVar11 + 8));
            goto LAB_1001421a;
          }
          if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (pcVar23 == (code *)0x0)) {
            pcVar23 = pcVar21;
          }
switchD_10011f8c_caseD_a:
          if ((undefined1 *)(uint)*(ushort *)(pcVar21 + 0x2b8) == puVar22) {
            puVar22 = (undefined1 *)0x1e;
          }
          iVar11 = FUN_1001388c(auStack_38);
          puVar16 = extraout_r3_01;
        }
        if ((unaff_r10 == (code *)0x0) || (pcVar23 == (code *)0x0)) {
          UNRECOVERED_JUMPTABLE = (code *)0x0;
          pcVar21 = pcVar23;
LAB_1001433a:
          if (unaff_r11 != 0x1e) {
            puVar16 = DAT_10014454;
          }
          uVar14 = uVar14 + 1 & 0xff;
          if (unaff_r11 != 0x1e) {
            *puVar16 = (ushort)unaff_r11;
          }
          if (uVar14 == 3) {
            if (pcVar21 == (code *)0x0) {
              return UNRECOVERED_JUMPTABLE;
            }
            if (pcVar21[0x2cc] != (code)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_10013e44();
            }
            uVar3 = *(ushort *)(pcVar21 + 0x2b8);
            ppcVar25 = (code **)&param_7;
            goto LAB_10017ed0;
          }
          puVar22 = (undefined1 *)(uint)*DAT_10014454;
        }
        else {
          puVar22 = (undefined1 *)0xffff;
          pcVar21 = (code *)0x0;
        }
        FUN_1000a308(auStack_38);
        pcVar23 = pcVar21;
      } while( true );
    case (code *)0x1:
    case (code *)0x2:
    case (code *)0x3:
    case (code *)0x4:
    case (code *)0x5:
      goto switchD_10011f8c_caseD_1;
    case (code *)0x6:
      goto switchD_10011f8c_caseD_6;
    case (code *)0x7:
      goto switchD_10011f8c_caseD_7;
    case (code *)0x8:
      coprocessor_function2(1,1,0,in_cr2,in_cr9,in_cr6);
      goto code_r0x100142c4;
    case (code *)0x9:
      goto switchD_10011f8c_caseD_9;
    case (code *)0xa:
      goto switchD_10011f8c_caseD_a;
    }
  } while( true );
LAB_10014274:
  while( true ) {
    if (pcVar21[0x2cc] == (code)0x0) {
      FUN_10011e10(*(undefined2 *)(pcVar21 + 0x2b8),4);
      if (*pcVar26 == (code)0x3) {
        uVar2 = *(undefined2 *)(pcVar21 + 0x2b8);
        uVar6 = *(undefined2 *)(pcVar21 + 0x2ba);
        local_2c = 0xb5;
        local_2b = 4;
        FUN_1000d83c(&local_2c,2,uVar2);
        FUN_1000d83c(&local_2c,4,uVar6);
        FUN_10017ef4(uVar2,uVar6);
        uVar17 = 6;
code_r0x100142c4:
        FUN_10013df0(&local_2c,uVar17);
      }
      goto LAB_1001421a;
    }
    UNRECOVERED_JUMPTABLE = (code *)FUN_10013f8c();
LAB_10014410:
    if ((pcVar26[4] == (code)0x8) && (pcVar21[0x2c0] != (code)0x0)) break;
LAB_1001426e:
    pcVar21[0x2c4] = (code)0x0;
  }
  local_3c = UNRECOVERED_JUMPTABLE;
  iVar11 = FUN_1000d6fc(*(undefined2 *)(pcVar21 + 0x2b8));
  if (iVar11 == 0) {
    FUN_10011e0c();
    FUN_10011184(*(undefined2 *)(pcVar21 + 0x2b8));
    goto LAB_1001421a;
  }
  if (iVar11 == 1) goto LAB_10014216;
  pcVar21[0x2c4] = (code)0x0;
  goto LAB_10014274;
switchD_100120de_caseD_1:
  local_48 = UNRECOVERED_JUMPTABLE;
  local_44 = UNRECOVERED_JUMPTABLE;
  (*pcVar21)(pcVar23,UNRECOVERED_JUMPTABLE,piVar8,pcVar19);
  return UNRECOVERED_JUMPTABLE;
switchD_10011f8c_caseD_1:
  if (pcVar21 == (code *)0x0) {
    return (code *)0x0;
  }
  local_48 = UNRECOVERED_JUMPTABLE;
  local_44 = UNRECOVERED_JUMPTABLE;
  bVar9 = (*pcVar21)(pcVar23,UNRECOVERED_JUMPTABLE,4);
  return (code *)(uint)bVar9;
  while ((iVar11 = FUN_100138b0(&local_3c), pcVar24 < (code *)(uint)*(ushort *)(iVar11 + 0x10) ||
         ((code *)(uint)*(ushort *)(iVar11 + 0x12) < pcVar24))) {
LAB_10013ec8:
    iVar11 = FUN_1001388c(&local_3c);
    if (iVar11 == 0) {
      UNRECOVERED_JUMPTABLE = (code *)*DAT_10013f88;
      goto LAB_10013ee6;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar11 + 8);
LAB_10013ee6:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return (code *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x10013efe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UNRECOVERED_JUMPTABLE = (code *)(*UNRECOVERED_JUMPTABLE)(pcVar23,pcVar24,piVar8,0);
  return UNRECOVERED_JUMPTABLE;
}

