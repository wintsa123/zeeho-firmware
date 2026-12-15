// 功能：功能未能确认；根据 iVar4 分派处理分支。
// rea decompile_all
// name: FUN_1006de2c
// address: 0x1006de2c
// body: available
// range: 0x1006de2c-0x1006de6d inclusive
// range: 0x1006de8a-0x1006dfb7 inclusive
// range: 0x1006dfba-0x1006e233 inclusive
// range: 0x1006e238-0x1006e59d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006de2c(byte *param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  byte bVar8;
  undefined4 *puVar9;
  uint uVar10;
  bool bVar11;
  undefined4 *local_68;
  undefined1 auStack_64 [64];
  
  uVar10 = param_2 >> 8;
  puVar9 = *(undefined4 **)(DAT_1006e234 + uVar10 * 4);
  if (puVar9 != (undefined4 *)0x0) {
    FUN_1005071c(uVar10,0,0);
  }
  iVar4 = FUN_10048a88(param_2);
  if (iVar4 == 0x25) {
    if (param_1[1] != 0xf) {
      return 0;
    }
    *(byte *)((int)puVar9 + 0x3a) = *param_1 & 1;
    if (*(char *)((int)puVar9 + 0x36) != '\x01') {
      if (*(char *)((int)puVar9 + 0x186) == '\0') {
        FUN_100503ac(param_2);
        return 0;
      }
      FUN_10050134();
      return 0;
    }
    FUN_100501e0(param_2);
    if (*(char *)((int)puVar9 + 0x186) == '\0') {
      uVar7 = 0x2b;
    }
    else {
      uVar7 = 0x29;
    }
    goto LAB_1006e2c2;
  }
  if (iVar4 < 0x26) {
    switch(iVar4) {
    case 0:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      return 0;
    default:
switchD_1006de6a_caseD_1:
      if (*(char *)((int)puVar9 + 0x2ba) == '\0') {
        return 0;
      }
      if (param_1[1] == 0x2a) {
        puVar6 = (undefined1 *)FUN_100489c0(0x1103,0,0x21,0x18);
        FUN_10053940(uVar10,*(undefined2 *)(puVar9 + 9));
        *puVar6 = 0;
        *(short *)(puVar6 + 2) = (short)(param_2 >> 8) + 0x80;
        puVar6[4] = *(undefined1 *)((int)puVar9 + 0x41);
        puVar6[5] = *(undefined1 *)((int)puVar9 + 0x3d);
        *(undefined4 *)(puVar6 + 0x10) = puVar9[1];
        puVar6[6] = *(undefined1 *)((int)puVar9 + 0x3e);
        *(undefined4 *)(puVar6 + 0xc) = puVar9[5];
        *(undefined4 *)(puVar6 + 8) = *puVar9;
        *(undefined4 *)(puVar6 + 0x14) = puVar9[4];
        FUN_10046b9c(puVar6);
        FUN_10048c8c(0x60b,param_2);
        *(undefined1 *)((int)puVar9 + 0x2ba) = 0;
        return 0;
      }
      return 0;
    case 4:
      if (param_1[1] == 0x2b) {
        FUN_1004d8fc(param_2);
        return 0;
      }
      return 0;
    case 5:
      if (param_1[1] == 0x2c) {
        FUN_1004d97c(param_2);
        return 0;
      }
      return 0;
    case 8:
      if (param_1[1] == 0x2a) {
        FUN_10048c8c(0x605,param_2);
        *(byte *)((int)puVar9 + 0x39) = *param_1 & 1;
        FUN_1004b494(param_2);
        return 0;
      }
      return 0;
    case 0xb:
      if (param_1[1] == 0x2e) {
        *(byte *)((int)puVar9 + 0x3a) = *param_1 & 1;
        FUN_10048c8c(0x605,param_2);
        FUN_10049c84(param_2,0);
        return 0;
      }
      return 0;
    case 0xc:
      if (param_1[1] != 0x3d) {
        return 0;
      }
      *(byte *)((int)puVar9 + 0x39) = *param_1 & 1;
      *(undefined1 *)((int)puVar9 + 0x2a6) = 0;
      if (*(char *)((int)puVar9 + 0x2ab) == '\0') {
        FUN_1004a640(&local_68,0);
      }
      else {
        FUN_1004a6a4();
      }
      FUN_1004ea32(uVar10,&local_68,*(undefined1 *)((int)puVar9 + 0x36));
      FUN_100501e0(param_2);
      uVar7 = 0xd;
      break;
    case 0xd:
      if (param_1[1] != 0x3e) {
        return 0;
      }
      if (*(char *)((int)puVar9 + 0x2ab) == '\0') {
        bVar2 = 3;
      }
      else {
        bVar2 = 4;
      }
      *(byte *)((int)puVar9 + 0x39) = *param_1 & 1;
      bVar8 = *(char *)((int)puVar9 + 0x2a6) + 1;
      *(byte *)((int)puVar9 + 0x2a6) = bVar8;
      if (bVar8 < bVar2) {
        if (*(char *)((int)puVar9 + 0x2ab) == '\0') {
          FUN_1004a640(&local_68);
        }
        else {
          FUN_1004a6a4();
        }
        uVar3 = *(undefined1 *)((int)puVar9 + 0x36);
LAB_1006e202:
        FUN_1004ea32(uVar10,&local_68,uVar3);
        FUN_100501e0(param_2);
        return 0;
      }
      FUN_100501e0(param_2);
      uVar7 = 0x3b;
      break;
    case 0xe:
      if (param_1[1] != 0x3d) {
        return 0;
      }
      *(byte *)((int)puVar9 + 0x39) = *param_1 & 1;
      *(undefined1 *)((int)puVar9 + 0x2a6) = 0;
      if (*(char *)((int)puVar9 + 0x2ab) == '\0') {
        FUN_1004a640(&local_68,0);
      }
      else {
        FUN_1004a6a4();
      }
      FUN_1004ea32(uVar10,&local_68,*(undefined1 *)((int)puVar9 + 0x39));
      FUN_100501e0(param_2);
      uVar7 = 0xf;
      break;
    case 0xf:
      if (param_1[1] != 0x3e) {
        return 0;
      }
      cVar1 = *(char *)((int)puVar9 + 0x2ab);
      if (cVar1 == '\0') {
        bVar2 = 3;
      }
      else {
        bVar2 = 4;
      }
      *(byte *)((int)puVar9 + 0x39) = *param_1 & 1;
      bVar8 = *(char *)((int)puVar9 + 0x2a6) + 1;
      *(byte *)((int)puVar9 + 0x2a6) = bVar8;
      if (bVar8 < bVar2) {
        if (cVar1 == '\0') {
          FUN_1004a640(&local_68,bVar8);
        }
        else {
          FUN_1004a6a4();
        }
        uVar3 = *(undefined1 *)((int)puVar9 + 0x39);
        goto LAB_1006e202;
      }
      if (cVar1 == '\0') {
        uVar3 = 5;
      }
      else {
        uVar3 = 8;
      }
      *(undefined1 *)((int)puVar9 + 0x17e) = uVar3;
      uVar10 = FUN_1006a578(puVar9 + 0xa8);
      if (uVar10 == 0) {
        if (*(char *)((int)puVar9 + 0x2ab) == '\0') {
          uVar3 = 4;
        }
        else {
          uVar3 = 7;
        }
        *(undefined1 *)((int)puVar9 + 0x17e) = uVar3;
      }
      else if (uVar10 != 1) {
        if (uVar10 == 2) {
          uVar7 = 0x5c;
          goto LAB_1006e146;
        }
        bVar11 = false;
        if (uVar10 == 3) {
          FUN_10050224(param_2);
          return 0;
        }
        goto LAB_1006e038;
      }
      uVar7 = 0x5b;
LAB_1006e146:
      FUN_10048aac(param_2,uVar7);
      FUN_10048a28(0x622,param_2);
      return 0;
    case 0x11:
      if (param_1[1] != 0x33) {
        return 0;
      }
      *(byte *)((int)puVar9 + 0x3a) = *param_1 & 1;
      FUN_10048c8c(0x605,param_2);
      *(undefined1 *)(puVar9 + 0x11) = 1;
      uVar7 = 1;
      break;
    case 0x1a:
    case 0x1b:
      if (param_1[1] != 8) {
        return 0;
      }
      *(byte *)((int)puVar9 + 0x3a) = *param_1 & 1;
      if (*(char *)((int)puVar9 + 0x43) != '\0') {
        FUN_1005018c();
        return 0;
      }
      FUN_100501e0(param_2);
      uVar7 = 0x1e;
    }
  }
  else {
    if (iVar4 == 0x41) {
      bVar2 = *param_1;
      *(byte *)((int)puVar9 + 0x39) = bVar2 & 1;
      if (param_1[1] != 0x40) {
        return 0;
      }
      if ((bVar2 & 1) != *(byte *)((int)puVar9 + 0x2a9)) {
        return 0;
      }
      FUN_100501e0(param_2);
      uVar7 = 0x40;
      goto LAB_1006e2c2;
    }
    if (iVar4 < 0x42) {
      if (iVar4 == 0x2e) {
        if (param_1[1] == 0x17) {
          FUN_1004f53c(param_2);
          return 0;
        }
        return 0;
      }
      if (iVar4 < 0x2f) {
        if (iVar4 == 0x26) {
          if (param_1[1] != 0x10) {
            return 0;
          }
          *(byte *)((int)puVar9 + 0x39) = *param_1 & 1;
          FUN_10048c8c(0x605,param_2);
LAB_1006e45e:
          FUN_1004ffb4(param_2);
          return 0;
        }
        if (iVar4 == 0x27) {
          if (param_1[1] != 0x12) {
            return 0;
          }
          *(byte *)((int)puVar9 + 0x39) = *param_1 & 1;
          FUN_10048c8c(0x605,param_2);
          if ((*(char *)((int)puVar9 + 0x39) != *(char *)((int)puVar9 + 0x36)) ==
              (bool)*(char *)((int)puVar9 + 0x43)) {
            uVar7 = 0x12;
            goto LAB_1006e480;
          }
          FUN_10048a28(0x704,2,param_2);
          thunk_FUN_1003df18(uVar10,0);
          *(undefined1 *)((int)puVar9 + 0x187) = 0;
          *(undefined1 *)((int)puVar9 + 0x185) = *(undefined1 *)((int)puVar9 + 0x186);
          if (*(char *)((int)puVar9 + 0x2ab) != '\0') {
            FUN_10048c8c(0x609,param_2);
            FUN_10048c8c(0x60a,param_2);
          }
          if (*(char *)(puVar9 + 0xab) == '\0') {
            FUN_1004a274(param_2,0);
            return 0;
          }
          if (*(char *)((int)puVar9 + 0x2ad) != '\0') {
            FUN_1004b088(param_2);
            return 0;
          }
          if (*(char *)((int)puVar9 + 0x43) != '\0') goto LAB_1006e45e;
          FUN_100501e0(param_2);
          uVar7 = 0x5e;
        }
        else {
          if (iVar4 == 0x28) {
            if (param_1[1] != 0x11) {
              return 0;
            }
            *(byte *)((int)puVar9 + 0x39) = *param_1 & 1;
            FUN_10048c8c(0x605,param_2);
            if ((*(char *)((int)puVar9 + 0x39) != *(char *)((int)puVar9 + 0x36)) !=
                (bool)*(char *)((int)puVar9 + 0x43)) {
              puVar6 = (undefined1 *)FUN_100489c0(0x703,2,param_2,1);
              *puVar6 = *(undefined1 *)((int)puVar9 + 0x17f);
              FUN_10048a00();
              thunk_FUN_1003df18(uVar10,*(char *)((int)puVar9 + 0x2ab) + '\x01');
              *(undefined1 *)((int)puVar9 + 0x187) = 1;
              *(undefined1 *)((int)puVar9 + 0x185) = *(undefined1 *)((int)puVar9 + 0x186);
              if (*(char *)(puVar9 + 0xab) == '\0') {
                FUN_1004a274(param_2,0);
              }
              else {
                FUN_1004a488(param_2);
              }
              if (*(char *)((int)puVar9 + 0x2ab) == '\0') {
                return 0;
              }
              FUN_10048d14(0x609,param_2,
                           ((uint)*(ushort *)(puVar9 + 0xb) - (uint)*(ushort *)((int)puVar9 + 0x2e))
                           * 10);
              FUN_10048d14(0x60a,param_2,(uint)*(ushort *)(puVar9 + 0xb) * 10);
              return 0;
            }
            uVar7 = 0x11;
LAB_1006e480:
            FUN_1004eb8e(uVar10,uVar7,0x1e);
            return 0;
          }
          if (iVar4 != 0x29) goto switchD_1006de6a_caseD_1;
          if (param_1[1] != 0x10) {
            return 0;
          }
          *(byte *)((int)puVar9 + 0x39) = *param_1 & 1;
          FUN_10048c8c(0x605,param_2);
          uVar7 = 0x2c;
        }
      }
      else {
        if (iVar4 == 0x32) {
          if (param_1[1] == 0x18) {
            FUN_1004fc9c(param_2);
            return 0;
          }
          return 0;
        }
        if (iVar4 != 0x34) {
          if (iVar4 == 0x36) {
            if (param_1[1] == 0x32) {
              *(byte *)((int)puVar9 + 0x3a) = *param_1 & 1;
              FUN_10048c8c(0x605,param_2);
              *(undefined1 *)((int)puVar9 + 0x17f) = *(undefined1 *)(puVar9 + 0x60);
              FUN_1004e7b4(param_2,0);
              return 0;
            }
            return 0;
          }
          goto switchD_1006de6a_caseD_1;
        }
        if (param_1[1] != 0x13) {
          return 0;
        }
        *(byte *)((int)puVar9 + 0x3a) = *param_1 & 1;
        FUN_10048c8c(0x605,param_2);
        local_68 = (undefined4 *)FUN_1006cdbc();
        iVar4 = FUN_10052064(uVar10,*(undefined1 *)(puVar9 + 0xe),
                             *(undefined2 *)((int)puVar9 + 0x26),puVar9[6]);
        if (iVar4 != 0) {
          FUN_10050404(param_2);
          return 0;
        }
        FUN_1004cef0(uVar10);
        uVar7 = 0x35;
      }
      goto LAB_1006e2c2;
    }
    if (iVar4 == 0x4d) {
      bVar2 = *param_1;
      *(byte *)((int)puVar9 + 0x39) = bVar2 & 1;
      if (param_1[1] != 0x40) {
        return 0;
      }
      if ((bVar2 & 1) != *(byte *)((int)puVar9 + 0x2a9)) {
        return 0;
      }
      FUN_100501e0(param_2);
      uVar7 = 0x4e;
      goto LAB_1006e2c2;
    }
    if (0x4d < iVar4) {
      if (iVar4 == 0x50) {
        bVar2 = *param_1;
        *(byte *)((int)puVar9 + 0x39) = bVar2 & 1;
        if (param_1[1] != 0x40) {
          return 0;
        }
        if ((bVar2 & 1) != *(byte *)((int)puVar9 + 0x2a9)) {
          return 0;
        }
        bVar2 = *(char *)((int)puVar9 + 0x2a6) + 1;
        *(byte *)((int)puVar9 + 0x2a6) = bVar2;
        if (0x13 < bVar2) {
          FUN_1006d0bc(puVar9 + 0xa0,puVar9[0x93]);
          FUN_1006d0bc(puVar9 + 0x9c,puVar9[0x93]);
          goto LAB_1006e000;
        }
        uVar7 = 0x4b;
      }
      else {
        if (iVar4 == 0x53) {
          bVar2 = *param_1;
          *(byte *)((int)puVar9 + 0x39) = bVar2 & 1;
          if (param_1[1] != 0x40) {
            return 0;
          }
          if ((bVar2 & 1) != *(byte *)((int)puVar9 + 0x2a9)) {
            return 0;
          }
          local_68 = (undefined4 *)CONCAT13(local_68._3_1_,*(undefined3 *)((int)puVar9 + 0x2a3));
          FUN_1006a738(puVar9 + 0x9c,local_68);
LAB_1006e000:
          FUN_1004a164(param_2);
          return 0;
        }
        if (iVar4 != 0x55) goto switchD_1006de6a_caseD_1;
        bVar2 = *param_1;
        *(byte *)((int)puVar9 + 0x39) = bVar2 & 1;
        if (param_1[1] != 0x40) {
          return 0;
        }
        if ((bVar2 & 1) != *(byte *)((int)puVar9 + 0x2a9)) {
          return 0;
        }
        FUN_100501e0(param_2);
        uVar7 = 0x54;
      }
      goto LAB_1006e2c2;
    }
    if (iVar4 != 0x45) {
      if (iVar4 != 0x48) {
        if (iVar4 == 0x49) {
          bVar2 = *param_1;
          *(byte *)((int)puVar9 + 0x39) = bVar2 & 1;
          if (param_1[1] != 0x41) {
            return 0;
          }
          if ((bVar2 & 1) == *(byte *)((int)puVar9 + 0x2a9)) {
            FUN_100501e0(param_2);
            FUN_10049b14(param_2);
            return 0;
          }
          return 0;
        }
        goto switchD_1006de6a_caseD_1;
      }
      bVar2 = *param_1;
      *(byte *)((int)puVar9 + 0x39) = bVar2 & 1;
      if (param_1[1] != 0x41) {
        return 0;
      }
      if ((bVar2 & 1) != *(byte *)((int)puVar9 + 0x2a9)) {
        return 0;
      }
      FUN_100501e0(param_2);
      uVar7 = 0x47;
      goto LAB_1006e2c2;
    }
    uVar10 = *param_1 & 1;
    *(char *)((int)puVar9 + 0x39) = (char)uVar10;
    bVar11 = param_1[1] == 0x40;
LAB_1006e038:
    if (!bVar11) {
      return 0;
    }
    if (uVar10 != *(byte *)((int)puVar9 + 0x2a9)) {
      return 0;
    }
    if (*(char *)((int)puVar9 + 0x2ab) == '\0') {
      local_68 = puVar9 + 0x93;
      FUN_1006a3f8(puVar9 + 0x98,puVar9 + 0x94,1,puVar9[0x91]);
    }
    else {
      FUN_1006a83c(auStack_64);
      local_68 = puVar9 + 0x93;
      FUN_10038ab4(puVar9[0x92],auStack_64,puVar9 + 0x98,puVar9 + 0x94);
    }
    puVar5 = (undefined4 *)FUN_100489c0(0x1103,0,0x33,0xc);
    puVar5[2] = puVar9[0x93];
    *puVar5 = *(undefined4 *)((int)puVar9 + 0x72);
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)((int)puVar9 + 0x76);
    FUN_10046b9c();
    FUN_100501e0(param_2);
    uVar7 = 0x43;
  }
LAB_1006e2c2:
  FUN_10048aac(param_2,uVar7);
  return 0;
}

