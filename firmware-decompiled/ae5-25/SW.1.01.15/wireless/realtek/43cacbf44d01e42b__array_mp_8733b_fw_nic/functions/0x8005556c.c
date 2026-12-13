// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8005556c
// 地址：0x8005556c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005598c) overlaps instruction at (ram,0x80055988)
    */

undefined4 FUN_8005556c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_v1;
  int extraout_v1_00;
  uint uVar4;
  undefined8 uVar5;
  uint local_20;
  uint local_18;

  param_2 = param_2 & 0xff;
  iVar1 = FUN_8005062c(s__s_______>_8020262c,s_config_phydm_switch_channel_8723_80201068);
  if (iVar1 == 0) {
    if ((((0x14 < (param_2 - 0xf & 0xff)) && (0x22 < (param_2 - 0x41 & 0xff))) &&
        (3 < (param_2 + 0x6f & 0xff))) && (param_2 < 0xb2)) {
      FUN_80054f0c(param_1,0,0x18,DAT_802015d8);
      *DAT_802015b4 = **(uint **)(extraout_v1 + 0x15b4) | 0x10;
      *DAT_802015b8 = *DAT_802015b8 & 0xfffffffb;
      *DAT_802015b4 = *DAT_802015b4 & 0xffffffef;
      (*DAT_80200744)(0xfa);
      uVar5 = FUN_80054f0c(param_1,0,0x18,DAT_802015d8);
      uVar4 = (uint)uVar5;
      *DAT_802015b4 = **(uint **)((int)((ulonglong)uVar5 >> 0x20) + 0x15b4) | 0x10;
      *DAT_802015b8 = *DAT_802015b8 & 0xfffffffb;
      *DAT_802015b4 = *DAT_802015b4 & 0xffffffef;
      local_18 = (*DAT_80200744)(0xfa);
      FUN_80054f0c(param_1,0,0x19,*(undefined4 *)(local_18 + 0x15d8));
      if ((uVar4 != 0xffffffff) && (local_18 != 0xffffffff)) {
        if (param_2 < 0xf) {
          local_20 = uVar4 & DAT_802019e0 | param_2;
        }
        else {
          local_20 = DAT_802019e8 | param_2 | DAT_802019e4 & uVar4;
          local_18 = local_18 & DAT_802019ec;
          if (param_2 < 0x91) {
            if (param_2 < 0x51) goto LAB_800557c4;
            uVar4 = DAT_80201418;
          }
          else {
            uVar4 = DAT_8020141c;
          }
          local_18 = local_18 | uVar4;
        }
LAB_800557c4:
        FUN_80054e44(0x80207218,0,0x18,DAT_802015d8,local_20);
        *DAT_802015b4 = **(uint **)(extraout_v1_00 + 0x15b4) | 0x10;
        *DAT_802015b8 = *DAT_802015b8 & 0xfffffffb;
        *DAT_802015b4 = *DAT_802015b4 & 0xffffffef;
        (*DAT_80200744)(0xfa);
        uVar5 = FUN_80054f0c(param_1,0,0x18,DAT_802015d8);
        *DAT_802015b4 = **(uint **)((int)((ulonglong)uVar5 >> 0x20) + 0x15b4) | 0x10;
        *DAT_802015b8 = *DAT_802015b8 & 0xfffffffb;
        *DAT_802015b4 = *DAT_802015b4 & 0xffffffef;
        iVar1 = (*DAT_80200744)(0xfa);
        iVar1 = iVar1 + 0x7218;
        iVar2 = FUN_80054e44(iVar1,1,0x18,DAT_802015d8,(int)uVar5);
        iVar2 = FUN_80054e44(iVar1,0,0x19,*(undefined4 *)(iVar2 + 0x15d8),local_18);
        uVar4 = (uint)(param_2 < 0xf);
        FUN_80054e44(iVar1,1,0x19,*(undefined4 *)(iVar2 + 0x15d8),local_18);
        if (uVar4 != 0) {
          if (**(char **)(param_1 + 0x40) == '\0') {
            FUN_80054238(param_1,5);
          }
          else {
            FUN_80054238(param_1,4);
          }
        }
        FUN_80054258(param_1);
        FUN_800543d8();
        FUN_80054288(param_1,param_2);
        FUN_80055030(param_1);
        iVar1 = FUN_80054984();
        if ((*(uint *)(iVar1 + 0x17e8) & *(uint *)(param_1 + 0x10)) != 0) {
          uVar3 = FUN_8005062c(s_Success_to_switch_channel____d_80202934,param_2);
          return uVar3;
        }
        goto LAB_800559b4;
      }
    }
    uVar3 = 0;
  }
  else {
LAB_800559b4:
    uVar3 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}
