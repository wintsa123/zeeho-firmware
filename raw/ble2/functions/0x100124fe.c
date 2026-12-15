// 功能：功能未能确认；可见将 1 写入 *DAT_10012854 的操作。
// rea decompile_all
// name: FUN_100124fe
// address: 0x100124fe
// body: available
// range: 0x100124fe-0x10012655 inclusive
// range: 0x10012682-0x10012845 inclusive
// range: 0x10012860-0x10012bab inclusive
// range: 0x10012bbc-0x10012d9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10012528 to 0x10011e64 FUN_10011e64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100124fe(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 uVar14;
  byte bVar15;
  int iVar16;
  int *piVar17;
  ushort uVar18;
  undefined4 uVar19;
  undefined1 auStack_48 [12];
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 uStack_39;
  undefined4 local_38;
  undefined4 uStack_34;
  
  uVar2 = FUN_1000d814(param_3,0);
  uVar2 = uVar2 & 0xfff;
  iVar5 = FUN_1000a318(uVar2);
  if (iVar5 == 0) {
    return;
  }
  if (*(char *)(iVar5 + 0xc) == -3) goto LAB_10012522;
  uVar6 = FUN_1000d814(param_3,6);
  if (uVar6 != 5) {
    if (uVar6 == 6) {
      FUN_10013880(&local_3c,DAT_10012bac);
      do {
        iVar5 = FUN_1001388c(&local_3c);
        if (iVar5 == 0) goto LAB_10012ad6;
        iVar5 = FUN_100138b0(&local_3c);
      } while (*(short *)(iVar5 + 6) != 6);
      if (*(code **)(iVar5 + 8) == (code *)0x0) {
LAB_10012ad6:
        iVar5 = DAT_10012bb4;
        piVar17 = DAT_10012bb0;
        iVar16 = *DAT_10012bb0;
        if (iVar16 < 3) {
          *(ushort *)(DAT_10012bb4 + iVar16 * 8) = uVar2;
          iVar5 = iVar5 + iVar16 * 8;
          *piVar17 = iVar16 + 1;
          uVar19 = DAT_10012bb8;
          *(undefined2 *)(iVar5 + 2) = 0x1e00;
          *(undefined4 *)(iVar5 + 4) = uVar19;
          FUN_10011e64();
        }
      }
      else {
        (**(code **)(iVar5 + 8))(9,uVar2,param_3 + 8,param_4 - 8 & 0xffff);
      }
      goto LAB_10012522;
    }
    if (uVar6 == 4) {
      FUN_10013880(&local_3c,DAT_10012bac);
      do {
        iVar5 = FUN_1001388c(&local_3c);
        if (iVar5 == 0) goto LAB_10012522;
        iVar5 = FUN_100138b0(&local_3c);
      } while (*(short *)(iVar5 + 6) != 4);
      if (*(code **)(iVar5 + 8) != (code *)0x0) {
        (**(code **)(iVar5 + 8))(8,uVar2,param_3 + 8,param_4 - 8 & 0xffff);
      }
      goto LAB_10012522;
    }
    if (uVar6 < 0x40) goto LAB_10012522;
    FUN_10013880(&local_3c,DAT_10012848);
    do {
      iVar5 = FUN_1001388c(&local_3c);
      if (iVar5 == 0) goto LAB_10012522;
      iVar5 = FUN_100138b0(&local_3c);
    } while (*(ushort *)(iVar5 + 6) != uVar6);
    if ((*(ushort *)(iVar5 + 0x24) != uVar2) || (param_4 == 8)) goto LAB_10012522;
    sVar3 = *(short *)(iVar5 + 0x5c);
    if (sVar3 != 0) {
      *(short *)(iVar5 + 0x5c) = sVar3 + -1;
      if (((ushort)(sVar3 - 1U) < 5) && (*(char *)(iVar5 + 0x5e) != '\0')) {
        *(undefined2 *)(iVar5 + 0x5a) = 5;
      }
      if (*(short *)(iVar5 + 0x48) == 0) {
        if (param_4 == 9) goto LAB_10012522;
        uVar6 = FUN_1000d814(param_3,8);
        if (*(ushort *)(iVar5 + 0x32) < uVar6) goto LAB_10012b16;
        iVar16 = 2;
        *(short *)(iVar5 + 0x48) = (short)uVar6;
        *(undefined2 *)(iVar5 + 0x4a) = 0;
        param_4 = param_4 - 2 & 0xffff;
      }
      else {
        iVar16 = 0;
      }
      uVar6 = param_4 - 8 & 0xffff;
      if ((uVar6 <= *(ushort *)(iVar5 + 0x54)) &&
         (*(ushort *)(iVar5 + 0x4a) + uVar6 <= (uint)*(ushort *)(iVar5 + 0x48))) {
        FUN_10028468(*(int *)(iVar5 + 0x44) + (uint)*(ushort *)(iVar5 + 0x4a),iVar16 + 8 + param_3,
                     uVar6);
        uVar6 = *(ushort *)(iVar5 + 0x4a) + uVar6;
        *(short *)(iVar5 + 0x4a) = (short)uVar6;
        if ((uint)*(ushort *)(iVar5 + 0x48) <= (uVar6 & 0xffff)) {
          (**(code **)(iVar5 + 8))(6,*(undefined2 *)(iVar5 + 6),*(undefined4 *)(iVar5 + 0x44));
          *(undefined2 *)(iVar5 + 0x48) = 0;
        }
        goto LAB_10012522;
      }
    }
LAB_10012b16:
    *(undefined1 *)(iVar5 + 0x20) = 0x12;
    goto LAB_10012522;
  }
  cVar1 = *(char *)(param_3 + 9);
  iVar5 = FUN_1000d814(param_3,10);
  if (param_4 < iVar5 + 0xcU) goto LAB_10012522;
  uVar14 = *(undefined1 *)(param_3 + 8);
  iVar16 = param_3 + 8;
  uVar6 = FUN_1000d814(iVar16,2);
  switch(uVar14) {
  case 1:
    FUN_10013880(auStack_48,DAT_10012bac);
    uVar19 = DAT_10012bac;
    while (iVar5 = FUN_1001388c(auStack_48), iVar5 != 0) {
      iVar5 = FUN_100138b0(auStack_48);
      if (((*(byte *)(iVar5 + 4) < 6) && ((1 << (uint)*(byte *)(iVar5 + 4) & 0x25U) != 0)) &&
         ((*(ushort *)(iVar5 + 0x24) == uVar2 &&
          ((*(char *)(iVar5 + 0x2e) == cVar1 && (*(char *)(iVar5 + 0x20) == '\x17')))))) {
        *(undefined1 *)(iVar5 + 0x20) = 1;
        FUN_10011960(iVar5,2);
        FUN_1001384c(uVar19,iVar5);
        FUN_1001508c(iVar5 + 0x10);
        FUN_1001531c(iVar5);
      }
    }
    goto LAB_10012522;
  case 6:
    if (3 < uVar6) {
      uVar6 = FUN_1000d814(iVar16,4);
      if (0x3f < uVar6) {
        FUN_10013880(&local_3c,DAT_10012bac);
        do {
          iVar5 = FUN_1001388c(&local_3c);
          if (iVar5 == 0) goto LAB_100129d6;
          iVar5 = FUN_100138b0(&local_3c);
        } while (*(ushort *)(iVar5 + 6) != uVar6);
        if (*(ushort *)(iVar5 + 0x24) == uVar2) {
          *(char *)(iVar5 + 0x2d) = cVar1;
          *(undefined1 *)(iVar5 + 0x20) = 0x13;
          goto LAB_10012522;
        }
      }
LAB_100129d6:
      uVar4 = FUN_1000d814(iVar16,6);
      iVar5 = DAT_10012bb4;
      piVar17 = DAT_10012bb0;
      iVar16 = *DAT_10012bb0;
      if (iVar16 < 3) {
        *(ushort *)(DAT_10012bb4 + iVar16 * 8) = uVar2;
        iVar5 = iVar5 + iVar16 * 8;
        *(char *)(iVar5 + 2) = cVar1;
        *(undefined2 *)(iVar5 + 4) = uVar4;
        *(short *)(iVar5 + 6) = (short)uVar6;
        *(undefined1 *)(iVar5 + 3) = 6;
        *piVar17 = iVar16 + 1;
        FUN_10011e64();
      }
      goto LAB_10012522;
    }
    break;
  case 7:
    if (3 < uVar6) {
      uVar6 = FUN_1000d814(iVar16,4);
      if (0x3f < uVar6) {
        FUN_10013880(&local_3c,DAT_10012bac);
        do {
          iVar5 = FUN_1001388c(&local_3c);
          if (iVar5 == 0) goto LAB_10012522;
          iVar5 = FUN_100138b0(&local_3c);
        } while (*(ushort *)(iVar5 + 6) != uVar6);
        if (((*(ushort *)(iVar5 + 0x24) == uVar2) && (*(char *)(iVar5 + 0x2e) == cVar1)) &&
           (*(char *)(iVar5 + 0x20) == '\r')) {
          *(undefined1 *)(iVar5 + 0x20) = 1;
          local_3c = 0x71;
          local_3b = 2;
          FUN_1000d83c(&local_3c,2,uVar6);
          (**(code **)(iVar5 + 8))(4,*(undefined2 *)(iVar5 + 6),&local_3c);
          FUN_1001384c(DAT_10012bac,iVar5);
          FUN_1001508c(iVar5 + 0x10);
          FUN_1001531c(iVar5);
        }
      }
      goto LAB_10012522;
    }
    break;
  case 0x12:
    if (7 < uVar6) {
      iVar5 = FUN_1000a318(uVar2);
      if (iVar5 != 0) {
        if (*(char *)(iVar5 + 0xd) != '\0') break;
        FUN_1000a2ac(&local_3c);
        uVar19 = FUN_1000d814(iVar16,4);
        uVar8 = FUN_1000d814(iVar16,6);
        uVar9 = FUN_1000d814(iVar16,8);
        uVar10 = FUN_1000d814(iVar16,10);
        iVar16 = FUN_1000a2cc(&local_3c,uVar19,uVar8,uVar9,uVar10);
        if (iVar16 == 0) {
          *(undefined1 *)(iVar5 + 0x263) = 4;
        }
        else {
          *(short *)(iVar5 + 0x266) = (short)uVar19;
          *(short *)(iVar5 + 0x268) = (short)uVar8;
          *(short *)(iVar5 + 0x26a) = (short)uVar9;
          *(short *)(iVar5 + 0x26c) = (short)uVar10;
          *(undefined1 *)(iVar5 + 0x263) = 2;
        }
        *(char *)(iVar5 + 0x264) = cVar1;
      }
      local_3b = 10;
      local_3c = 0x76;
      FUN_1000d83c(&local_3c,2,uVar2);
      local_38 = *(undefined4 *)(param_3 + 0xc);
      uStack_34 = *(undefined4 *)(param_3 + 0x10);
      FUN_10011928(&local_3c,0xc);
      goto LAB_10012522;
    }
    break;
  case 0x13:
    if (1 < uVar6) {
      uVar19 = FUN_1000d814(iVar16,4);
      local_3c = 0x77;
      local_3b = 4;
      FUN_1000d83c(&local_3c,2,uVar2);
      FUN_1000d83c(&local_3c,4,uVar19);
      FUN_10011928(&local_3c,6);
      goto LAB_10012522;
    }
    break;
  case 0x14:
    if ((9 < uVar6) && (iVar5 = FUN_1000a318(uVar2), iVar5 != 0)) {
      uVar6 = FUN_1000d814(iVar16,4);
      FUN_10013880(&local_3c,DAT_1001285c);
      do {
        iVar7 = FUN_1001388c(&local_3c);
        if (iVar7 == 0) {
          uVar4 = FUN_1000d814(iVar16,6);
          iVar5 = DAT_10012850;
          piVar17 = DAT_1001284c;
          iVar16 = *DAT_1001284c;
          if (iVar16 < 3) {
            *(ushort *)(DAT_10012850 + iVar16 * 8) = uVar2;
            iVar5 = iVar5 + iVar16 * 8;
            *piVar17 = iVar16 + 1;
            *(char *)(iVar5 + 2) = cVar1;
            *(undefined2 *)(iVar5 + 4) = uVar4;
            *(undefined1 *)(iVar5 + 3) = 0x14;
            *(undefined2 *)(iVar5 + 6) = 2;
            FUN_10011e64();
          }
          goto LAB_10012522;
        }
        iVar7 = FUN_100138b0(&local_3c);
      } while (*(ushort *)(iVar7 + 4) != uVar6);
      uVar11 = FUN_1000d814(iVar16,6);
      if (uVar11 < 0x40) {
        iVar5 = *DAT_10012da0;
        if (2 < iVar5) goto LAB_10012522;
        uVar4 = 9;
        piVar17 = DAT_10012da0;
      }
      else {
        FUN_10013880(auStack_48,DAT_10012bac);
        do {
          iVar12 = FUN_1001388c(auStack_48);
          if (iVar12 == 0) {
            bVar15 = *(byte *)(iVar7 + 0xc);
            if (3 < bVar15) {
              iVar12 = FUN_1000d6fc(uVar2);
              if (iVar12 != 3) {
                iVar5 = *DAT_10012da0;
                if (2 < iVar5) goto LAB_10012522;
                uVar4 = 6;
                piVar17 = DAT_10012da0;
                goto LAB_10012b8e;
              }
              bVar15 = *(byte *)(iVar7 + 0xc);
            }
            if (2 < bVar15) {
              iVar12 = FUN_1000d65c(uVar2);
              if (iVar12 != 0) {
                bVar15 = *(byte *)(iVar7 + 0xc);
                goto LAB_10012bcc;
              }
              uVar19 = 5;
LAB_10012d56:
              FUN_10012368(uVar2,0x14,cVar1,uVar11,uVar19);
              goto LAB_10012522;
            }
LAB_10012bcc:
            if (1 < bVar15) {
              iVar12 = FUN_1000d60c(uVar2);
              if (iVar12 == 0) {
                iVar5 = *DAT_10012da0;
                if (2 < iVar5) goto LAB_10012522;
                uVar4 = 8;
                piVar17 = DAT_10012da0;
                goto LAB_10012b8e;
              }
              uVar13 = FUN_1000d60c(uVar2);
              if (uVar13 < 0x10) {
                uVar19 = 7;
                goto LAB_10012d56;
              }
              bVar15 = *(byte *)(iVar7 + 0xc);
            }
            iVar5 = FUN_10011c9c(*(undefined4 *)(iVar7 + 8),iVar5 + 4,*(undefined1 *)(iVar5 + 0xc),
                                 uVar6,*(undefined2 *)(iVar7 + 6),bVar15);
            if (iVar5 != 0) {
              *(ushort *)(iVar5 + 0x24) = uVar2;
              *(short *)(iVar5 + 0x30) = (short)uVar11;
              *(char *)(iVar5 + 0x2d) = cVar1;
              uVar4 = FUN_1000d814(iVar16,8);
              *(undefined2 *)(iVar5 + 0x34) = uVar4;
              uVar4 = FUN_1000d814(iVar16,10);
              *(undefined2 *)(iVar5 + 0x56) = uVar4;
              uVar4 = FUN_1000d814(iVar16,0xc);
              *(ushort *)(iVar5 + 0x22) =
                   ~((ushort)~(ushort)(((uint)*(ushort *)(iVar5 + 0x22) << 0x11) >> 0x10) >> 1);
              *(undefined2 *)(iVar5 + 0x58) = uVar4;
              *(undefined1 *)(iVar5 + 0x20) = 9;
              thunk_FUN_10013836(DAT_10012d9c,iVar5);
              FUN_1000d9bc(iVar5 + 0x26);
              local_3b = 0x11;
              local_3c = 0x7c;
              local_3a = *(undefined1 *)(iVar5 + 0x2c);
              FUN_1000d950(iVar5 + 0x26,&uStack_39);
              FUN_1000d83c(&local_3c,9,*(undefined2 *)(iVar5 + 0x24));
              FUN_1000d83c(&local_3c,0xb,*(undefined2 *)(iVar5 + 0x38));
              FUN_1000d83c(&local_3c,0xd,*(undefined2 *)(iVar5 + 6));
              FUN_1000d83c(&local_3c,0xf,*(undefined2 *)(iVar5 + 0x30));
              FUN_1000d83c(&local_3c,0x11,*(undefined2 *)(iVar5 + 0x34));
              (**(code **)(iVar5 + 8))(4,*(undefined2 *)(iVar5 + 6),&local_3c,0x13);
              goto LAB_10012522;
            }
            iVar5 = *DAT_10012da0;
            if (2 < iVar5) goto LAB_10012522;
            uVar4 = 4;
            piVar17 = DAT_10012da0;
            goto LAB_10012b8e;
          }
          iVar12 = FUN_100138b0(auStack_48);
        } while ((((5 < *(byte *)(iVar12 + 4)) || ((1 << (uint)*(byte *)(iVar12 + 4) & 0x25U) == 0))
                 || (*(ushort *)(iVar12 + 0x24) != uVar2)) || (*(ushort *)(iVar12 + 0x30) != uVar11)
                );
        iVar5 = *DAT_10012bb0;
        if (2 < iVar5) goto LAB_10012522;
        uVar4 = 10;
        piVar17 = DAT_10012bb0;
      }
LAB_10012b8e:
      iVar16 = DAT_10012bb4;
      *(ushort *)(DAT_10012bb4 + iVar5 * 8) = uVar2;
      iVar16 = iVar16 + iVar5 * 8;
      *(char *)(iVar16 + 2) = cVar1;
      *(short *)(iVar16 + 4) = (short)uVar11;
      *piVar17 = iVar5 + 1;
      *(undefined1 *)(iVar16 + 3) = 0x14;
      *(undefined2 *)(iVar16 + 6) = uVar4;
      FUN_10011e64();
      goto LAB_10012522;
    }
    break;
  case 0x15:
    if (9 < uVar6) {
      FUN_10013880(auStack_48,DAT_10012848);
      do {
        iVar5 = FUN_1001388c(auStack_48);
        if (iVar5 == 0) goto LAB_10012522;
        iVar5 = FUN_100138b0(auStack_48);
      } while (((5 < *(byte *)(iVar5 + 4)) || ((1 << (uint)*(byte *)(iVar5 + 4) & 0x25U) == 0)) ||
              ((*(ushort *)(iVar5 + 0x24) != uVar2 || (*(char *)(iVar5 + 0x2e) != cVar1))));
      uVar6 = FUN_1000d814(iVar16,0xc);
      if (uVar6 == 0) {
        uVar4 = FUN_1000d814(iVar16,4);
        *(undefined2 *)(iVar5 + 0x30) = uVar4;
        uVar4 = FUN_1000d814(iVar16,6);
        *(undefined2 *)(iVar5 + 0x34) = uVar4;
        uVar4 = FUN_1000d814(iVar16,8);
        *(undefined2 *)(iVar5 + 0x56) = uVar4;
        uVar4 = FUN_1000d814(iVar16,10);
        *(undefined2 *)(iVar5 + 0x58) = uVar4;
        *(undefined1 *)(iVar5 + 0x20) = 0xc;
        FUN_10011960(iVar5,0);
      }
      else {
        if (uVar6 < 9) {
          uVar14 = *(undefined1 *)(DAT_10012858 + uVar6);
        }
        else {
          uVar14 = 0x6f;
        }
        *(undefined1 *)(iVar5 + 0x20) = 1;
        FUN_10011960(iVar5,uVar14);
        FUN_1001384c(DAT_10012848,iVar5);
        FUN_1001508c(iVar5 + 0x10);
        FUN_1001531c(iVar5);
      }
      goto LAB_10012522;
    }
    break;
  case 0x16:
    if (3 < uVar6) {
      uVar6 = FUN_1000d814(iVar16,4);
      FUN_10013880(&local_3c,DAT_10012848);
      do {
        iVar5 = FUN_1001388c(&local_3c);
        if (iVar5 == 0) goto LAB_10012522;
        iVar5 = FUN_100138b0(&local_3c);
      } while ((((5 < *(byte *)(iVar5 + 4)) || ((1 << (uint)*(byte *)(iVar5 + 4) & 0x25U) == 0)) ||
               (*(ushort *)(iVar5 + 0x24) != uVar2)) || (*(ushort *)(iVar5 + 0x30) != uVar6));
      sVar3 = FUN_1000d814(iVar16,6);
      uVar2 = *(ushort *)(iVar5 + 0x58);
      uVar18 = sVar3 + uVar2;
      *(ushort *)(iVar5 + 0x58) = uVar18;
      if (uVar2 <= uVar18) {
        *DAT_10012854 = 1;
        goto LAB_10012522;
      }
      goto LAB_10012b16;
    }
  }
  iVar5 = DAT_10012850;
  piVar17 = DAT_1001284c;
  iVar16 = *DAT_1001284c;
  if (iVar16 < 3) {
    *(ushort *)(DAT_10012850 + iVar16 * 8) = uVar2;
    iVar5 = iVar5 + iVar16 * 8;
    *(char *)(iVar5 + 2) = cVar1;
    *(undefined1 *)(iVar5 + 3) = 0x1f;
    *(undefined4 *)(iVar5 + 4) = 0;
    *piVar17 = iVar16 + 1;
    FUN_10011e64();
  }
LAB_10012522:
  FUN_10011e64();
  return;
}

