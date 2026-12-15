// 功能：功能未能确认；可见对 *DAT_00072898 执行掩码为 1 的按位或操作。
// rea decompile_all
// name: FUN_000725fc
// address: 0x725fc
// body: available
// range: 0x725fc-0x7288f inclusive
// range: 0x728a4-0x72c0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000725fc(uint param_1)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  byte local_5a;
  byte local_59;
  undefined4 local_58;
  uint uStack_54;
  undefined2 local_50;
  undefined1 local_4e;
  undefined4 local_4d;
  undefined4 uStack_49;
  undefined1 uStack_45;
  undefined1 uStack_44;
  undefined1 local_43;
  undefined2 local_42;
  undefined2 uStack_40;
  undefined2 local_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 local_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 local_32;
  undefined2 uStack_30;
  undefined1 local_2e;
  undefined4 local_2d;
  undefined4 uStack_29;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 local_23;
  undefined2 uStack_22;
  uint uStack_20;
  undefined1 local_1c;
  
  local_58 = *DAT_00072890;
  uStack_54 = DAT_00072890[1];
  uVar6 = DAT_00072890[2];
  local_50 = (undefined2)uVar6;
  local_4e = (undefined1)(uVar6 >> 0x10);
  local_4d._1_3_ = (undefined3)DAT_00072890[3];
  local_4d = CONCAT31(local_4d._1_3_,(char)(uVar6 >> 0x18));
  uVar6 = DAT_00072890[5];
  uStack_49._1_3_ = (undefined3)DAT_00072890[4];
  uStack_49 = CONCAT31(uStack_49._1_3_,(char)(DAT_00072890[3] >> 0x18));
  uStack_45 = (undefined1)(DAT_00072890[4] >> 0x18);
  uStack_44 = (undefined1)uVar6;
  local_43 = (undefined1)(uVar6 >> 8);
  local_42 = (undefined2)(uVar6 >> 0x10);
  uStack_40 = (undefined2)DAT_00072890[6];
  local_3e = (undefined2)(DAT_00072890[6] >> 0x10);
  uStack_3c = (undefined2)DAT_00072890[7];
  uStack_3a = (undefined2)(DAT_00072890[7] >> 0x10);
  uVar6 = DAT_00072890[10];
  local_38 = (undefined2)DAT_00072890[8];
  uStack_36 = (undefined2)(DAT_00072890[8] >> 0x10);
  uStack_34 = (undefined2)DAT_00072890[9];
  local_32 = (undefined2)(DAT_00072890[9] >> 0x10);
  uStack_30 = (undefined2)uVar6;
  local_2e = (undefined1)(uVar6 >> 0x10);
  local_2d._1_3_ = (undefined3)DAT_00072890[0xb];
  local_2d = CONCAT31(local_2d._1_3_,(char)(uVar6 >> 0x18));
  uVar6 = DAT_00072890[0xd];
  uStack_20 = DAT_00072890[0xe];
  uStack_29._1_3_ = (undefined3)DAT_00072890[0xc];
  uStack_29 = CONCAT31(uStack_29._1_3_,(char)(DAT_00072890[0xb] >> 0x18));
  uStack_25 = (undefined1)(DAT_00072890[0xc] >> 0x18);
  uStack_24 = (undefined1)uVar6;
  local_23 = (undefined1)(uVar6 >> 8);
  uStack_22 = (undefined2)(uVar6 >> 0x10);
  local_1c = (undefined1)DAT_00072890[0xf];
  local_59 = 0;
  local_5a = 0;
  param_1 = param_1 | *DAT_00072894;
  *DAT_00072894 = (byte)param_1;
  if (param_1 == 0) {
    bVar7 = *DAT_00072c10;
    if ((bVar7 & 0x60) != 0) {
      uVar6 = 0;
      goto LAB_00072b42;
    }
    uVar6 = 0;
LAB_00072b58:
    if ((*DAT_00072c10 & 1) == 0) {
      cVar2 = FUN_0003043c(&local_58,DAT_00072c28,0x14);
      if (cVar2 == '\0') {
        local_58 = local_58 & 0xffffff00;
        FUN_0007895c(&local_58);
        *DAT_00072898 = *DAT_00072898 | 1;
        local_5a = local_5a | 1;
      }
      else {
        local_58 = *(uint *)(DAT_00072c24 + 0x19e);
        uStack_54 = *(uint *)(DAT_00072c24 + 0x1a2);
        local_50 = *(undefined2 *)(DAT_00072c24 + 0x1a6);
        local_4e = 0;
        local_4d = *(undefined4 *)(DAT_00072c24 + 0x194);
        uStack_49 = *(undefined4 *)(DAT_00072c24 + 0x198);
        uStack_45 = (undefined1)*(undefined2 *)(DAT_00072c24 + 0x19c);
        uStack_44 = (undefined1)((ushort)*(undefined2 *)(DAT_00072c24 + 0x19c) >> 8);
        local_43 = 0;
        local_42 = (undefined2)*(undefined4 *)(DAT_00072c24 + 0x166);
        uStack_40 = (undefined2)((uint)*(undefined4 *)(DAT_00072c24 + 0x166) >> 0x10);
        local_3e = (undefined2)*(undefined4 *)(DAT_00072c24 + 0x16a);
        uStack_3c = (undefined2)((uint)*(undefined4 *)(DAT_00072c24 + 0x16a) >> 0x10);
        uStack_3a = (undefined2)*(undefined4 *)(DAT_00072c24 + 0x16e);
        local_38 = (undefined2)((uint)*(undefined4 *)(DAT_00072c24 + 0x16e) >> 0x10);
        uStack_36 = (undefined2)*(undefined4 *)(DAT_00072c24 + 0x172);
        uStack_34 = (undefined2)((uint)*(undefined4 *)(DAT_00072c24 + 0x172) >> 0x10);
        local_32 = (undefined2)*(undefined4 *)(DAT_00072c24 + 0x176);
        uStack_30 = (undefined2)((uint)*(undefined4 *)(DAT_00072c24 + 0x176) >> 0x10);
        local_2e = 0;
        local_2d = *(undefined4 *)(DAT_00072c24 + 0x180);
        uStack_29 = *(undefined4 *)(DAT_00072c24 + 0x184);
        uStack_25 = (undefined1)*(undefined2 *)(DAT_00072c24 + 0x188);
        uStack_24 = (undefined1)((ushort)*(undefined2 *)(DAT_00072c24 + 0x188) >> 8);
        local_23 = 0;
        FUN_0007895c(&local_58);
        *DAT_00072c10 = *DAT_00072c10 | 1;
        local_5a = local_5a | 1;
      }
      goto LAB_000726c6;
    }
    bVar7 = *(byte *)(DAT_00072c24 + 0xdd);
    if ((bVar7 & 3) == 0) {
      if ((*DAT_00072c10 & 2) == 0) {
        iVar5 = FUN_00057120(0x91,&local_58,&local_59);
        if (iVar5 == 0) {
          uVar8 = local_59 + 1 & 0xff;
          *(undefined1 *)((int)&local_58 + (uint)local_59) = 0;
          cVar2 = FUN_00057120(0x90,(int)&local_58 + uVar8,&local_59);
          uVar8 = uVar8 + local_59 & 0xff;
          uVar9 = uVar8 + 1 & 0xff;
          *(undefined1 *)((int)&local_58 + uVar8) = 0;
          cVar3 = FUN_00057120(0x92,(int)&local_58 + uVar9,&local_59);
          uVar8 = uVar9 + local_59 & 0xff;
          uVar9 = uVar8 + 1 & 0xff;
          *(undefined1 *)((int)&local_58 + uVar8) = 0;
          cVar4 = FUN_00057120(0x93,(int)&local_58 + uVar9,&local_59);
          *(undefined1 *)((int)&local_58 + (uVar9 + local_59 & 0xff)) = 0;
          if ((((cVar2 == '\0' && cVar3 == '\0') && cVar4 == '\0') && ((char)local_58 != '\0')) &&
             (local_58._1_1_ != '\0')) {
            FUN_00078770(&local_58);
            *DAT_00072898 = *DAT_00072898 | 2;
            local_5a = local_5a | 2;
          }
        }
        else {
          iVar5 = FUN_00054558();
          if ((iVar5 != 0) && (iVar5 = FUN_00057120(0x91,&local_58,&local_59), iVar5 == 0)) {
            uVar8 = local_59 + 1 & 0xff;
            *(undefined1 *)((int)&local_58 + (uint)local_59) = 0;
            cVar2 = FUN_00057120(0x90,(int)&local_58 + uVar8,&local_59);
            uVar8 = local_59 + uVar8 & 0xff;
            uVar9 = uVar8 + 1 & 0xff;
            *(undefined1 *)((int)&local_58 + uVar8) = 0;
            cVar3 = FUN_00057120(0x92,(int)&local_58 + uVar9,&local_59);
            uVar8 = local_59 + uVar9 & 0xff;
            uVar9 = uVar8 + 1 & 0xff;
            *(undefined1 *)((int)&local_58 + uVar8) = 0;
            cVar4 = FUN_00057120(0x93,(int)&local_58 + uVar9,&local_59);
            *(undefined1 *)((int)&local_58 + (local_59 + uVar9 & 0xff)) = 0;
            if ((cVar2 == '\0' && cVar3 == '\0') && cVar4 == '\0') {
              FUN_00078770(&local_58);
              *DAT_00072c10 = *DAT_00072c10 | 2;
              local_5a = local_5a | 2;
            }
          }
        }
        goto LAB_00072882;
      }
      goto LAB_00072b0e;
    }
LAB_000726d4:
    if ((bVar7 & 3) == 3) {
      uVar6 = FUN_000725f6(0,DAT_00072c1c);
    }
  }
  else {
    if (((param_1 & 2) == 0) || ((*DAT_00072898 & 0x20) != 0)) {
      if ((param_1 & 4) == 0) goto LAB_0007269e;
      bVar7 = *DAT_00072898;
      if ((bVar7 & 0x60) == 0) {
        FUN_000586b4(1,1,5);
        *DAT_00072898 = *DAT_00072898 | 0x40;
        goto LAB_0007269e;
      }
      if ((*(byte *)(DAT_0007289c + 0xdd) & 3) == 3) {
        if ((param_1 & 0x60) != 0) {
          bVar7 = *DAT_00072c10;
          uVar6 = 0;
          goto LAB_00072b42;
        }
        goto LAB_0007267e;
      }
      uVar6 = 0;
LAB_00072b42:
      if ((bVar7 & 0x20) == 0) {
        if (((bVar7 & 0x40) != 0) && (FUN_00058708(1,&local_5a), local_5a != 0)) {
          *DAT_00072898 = *DAT_00072898 & 0xbb;
          *DAT_00072894 = *DAT_00072894 & 0xbb;
        }
      }
      else {
        FUN_00058708(0,&local_5a);
        if (local_5a != 0) {
          *DAT_00072898 = *DAT_00072898 & 0xdd;
          *DAT_00072894 = *DAT_00072894 & 0xdd;
        }
      }
      local_5a = 0;
      goto LAB_00072b58;
    }
    FUN_000586b4(1,0,5);
    *DAT_00072898 = *DAT_00072898 | 0x20;
LAB_0007269e:
    if ((*(byte *)(DAT_0007289c + 0xdd) & 3) == 3) {
      if ((param_1 & 0x60) == 0) {
LAB_0007267e:
        uVar6 = FUN_000725f6(param_1,DAT_00072894);
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0;
    }
    bVar7 = *DAT_00072898;
    if ((bVar7 & 0x60) != 0) goto LAB_00072b42;
    if (local_5a == 0) goto LAB_00072b58;
LAB_000726c6:
    bVar7 = *(byte *)(DAT_0007289c + 0xdd);
    if ((bVar7 & 3) != 0) goto LAB_000726d4;
LAB_00072882:
    if ((local_5a & 2) == 0) {
LAB_00072b0e:
      if ((*DAT_00072c18 & 2) != 0) goto LAB_00072b1a;
    }
    else {
LAB_00072b1a:
      iVar5 = FUN_00042730();
      if (iVar5 == 1) {
        FUN_0003042c(&local_58,0xff,0x3d);
        FUN_000581a0(0x91,&local_58);
        puVar1 = DAT_00072c14;
        *DAT_00072c14 = local_58;
        puVar1[1] = uStack_54;
        *(undefined2 *)(puVar1 + 2) = local_50;
        FUN_00046a30(0xba);
        *DAT_00072c18 = *DAT_00072c18 & 0xfd;
      }
      else {
        *DAT_00072c18 = *DAT_00072c18 | local_5a;
      }
    }
  }
  if (local_5a == 0) {
    if ((*DAT_00072898 & 4) == 0) {
      FUN_0003042c(&local_58,0,0x3d);
      iVar5 = FUN_000581a0(0x113,&local_58);
      if (iVar5 == 0) {
        local_59 = 10;
        local_4e = 0;
        cVar2 = FUN_000581a0(0x112,&local_4d);
        local_59 = 10;
        local_43 = 0;
        cVar3 = FUN_000581a0(0x114,&local_42);
        local_59 = 0x14;
        local_2e = 0;
        cVar4 = FUN_000581a0(0x115,&local_2d);
        local_59 = 10;
        local_23 = 0;
        if ((((cVar2 == '\0' && cVar3 == '\0') && cVar4 == '\0') && ((char)local_58 != '\0')) &&
           (local_58._1_1_ != '\0')) {
          FUN_00078a50(&local_58);
          *DAT_00072c10 = *DAT_00072c10 | 4;
          local_5a = local_5a | 4;
        }
      }
      else {
        iVar5 = FUN_00054558();
        if ((iVar5 != 0) && (iVar5 = FUN_000581a0(0x113,&local_58), iVar5 == 0)) {
          local_59 = 10;
          local_4e = 0;
          cVar2 = FUN_000581a0(0x112,&local_4d);
          local_59 = 10;
          local_43 = 0;
          cVar3 = FUN_000581a0(0x114,&local_42);
          local_59 = 0x14;
          local_2e = 0;
          cVar4 = FUN_000581a0(0x115,&local_2d);
          local_59 = 10;
          local_23 = 0;
          if ((cVar2 == '\0' && cVar3 == '\0') && cVar4 == '\0') {
            FUN_00078a50(&local_58);
            *DAT_00072c10 = *DAT_00072c10 | 4;
            local_5a = local_5a | 4;
          }
        }
      }
      goto LAB_00072a32;
    }
LAB_000726f0:
    if ((*DAT_000728a0 & 4) == 0) goto LAB_00072710;
  }
  else {
LAB_00072a32:
    if ((local_5a & 4) == 0) goto LAB_000726f0;
  }
  iVar5 = FUN_00042730();
  if (iVar5 == 1) {
    FUN_0003042c(&local_58,0xff,0x3d);
    FUN_000581a0(0x113,&local_58);
    puVar1 = DAT_00072c20;
    *DAT_00072c20 = local_58;
    puVar1[1] = uStack_54;
    *(undefined2 *)(puVar1 + 2) = local_50;
    FUN_00046a30(0xbc);
    *DAT_00072c18 = *DAT_00072c18 & 0xfb;
  }
  else {
    *DAT_000728a0 = *DAT_000728a0 | local_5a;
  }
LAB_00072710:
  return *DAT_00072898 | uVar6;
}

