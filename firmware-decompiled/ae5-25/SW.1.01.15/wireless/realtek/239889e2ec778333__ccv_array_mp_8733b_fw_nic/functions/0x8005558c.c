// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8005558c
// 地址：0x8005558c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800559ac) overlaps instruction at (ram,0x800559a8)
    */

undefined4 FUN_8005558c(int param_1,uint param_2)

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
  iVar1 = FUN_8005064c(s__s_______>_80202648,s_config_phydm_switch_channel_8723_80201070);
  if (iVar1 == 0) {
    if ((((0x14 < (param_2 - 0xf & 0xff)) && (0x22 < (param_2 - 0x41 & 0xff))) &&
        (3 < (param_2 + 0x6f & 0xff))) && (param_2 < 0xb2)) {
      FUN_80054f2c(param_1,0,0x18,DAT_802015e0);
      *DAT_802015bc = **(uint **)(extraout_v1 + 0x15bc) | 0x10;
      *DAT_802015c0 = *DAT_802015c0 & 0xfffffffb;
      *DAT_802015bc = *DAT_802015bc & 0xffffffef;
      (*DAT_80200744)(0xfa);
      uVar5 = FUN_80054f2c(param_1,0,0x18,DAT_802015e0);
      uVar4 = (uint)uVar5;
      *DAT_802015bc = **(uint **)((int)((ulonglong)uVar5 >> 0x20) + 0x15bc) | 0x10;
      *DAT_802015c0 = *DAT_802015c0 & 0xfffffffb;
      *DAT_802015bc = *DAT_802015bc & 0xffffffef;
      local_18 = (*DAT_80200744)(0xfa);
      FUN_80054f2c(param_1,0,0x19,*(undefined4 *)(local_18 + 0x15e0));
      if ((uVar4 != 0xffffffff) && (local_18 != 0xffffffff)) {
        if (param_2 < 0xf) {
          local_20 = uVar4 & DAT_802019e8 | param_2;
        }
        else {
          local_20 = DAT_802019f0 | param_2 | DAT_802019ec & uVar4;
          local_18 = local_18 & DAT_802019f4;
          if (param_2 < 0x91) {
            if (param_2 < 0x51) goto LAB_800557e4;
            uVar4 = DAT_80201420;
          }
          else {
            uVar4 = DAT_80201424;
          }
          local_18 = local_18 | uVar4;
        }
LAB_800557e4:
        FUN_80054e64(0x80207230,0,0x18,DAT_802015e0,local_20);
        *DAT_802015bc = **(uint **)(extraout_v1_00 + 0x15bc) | 0x10;
        *DAT_802015c0 = *DAT_802015c0 & 0xfffffffb;
        *DAT_802015bc = *DAT_802015bc & 0xffffffef;
        (*DAT_80200744)(0xfa);
        uVar5 = FUN_80054f2c(param_1,0,0x18,DAT_802015e0);
        *DAT_802015bc = **(uint **)((int)((ulonglong)uVar5 >> 0x20) + 0x15bc) | 0x10;
        *DAT_802015c0 = *DAT_802015c0 & 0xfffffffb;
        *DAT_802015bc = *DAT_802015bc & 0xffffffef;
        iVar1 = (*DAT_80200744)(0xfa);
        iVar1 = iVar1 + 0x7230;
        iVar2 = FUN_80054e64(iVar1,1,0x18,DAT_802015e0,(int)uVar5);
        iVar2 = FUN_80054e64(iVar1,0,0x19,*(undefined4 *)(iVar2 + 0x15e0),local_18);
        uVar4 = (uint)(param_2 < 0xf);
        FUN_80054e64(iVar1,1,0x19,*(undefined4 *)(iVar2 + 0x15e0),local_18);
        if (uVar4 != 0) {
          if (**(char **)(param_1 + 0x40) == '\0') {
            FUN_80054258(param_1,5);
          }
          else {
            FUN_80054258(param_1,4);
          }
        }
        FUN_80054278(param_1);
        FUN_800543f8();
        FUN_800542a8(param_1,param_2);
        FUN_80055050(param_1);
        iVar1 = FUN_800549a4();
        if ((*(uint *)(iVar1 + 0x17f0) & *(uint *)(param_1 + 0x10)) != 0) {
          uVar3 = FUN_8005064c(s_Success_to_switch_channel____d_80202950,param_2);
          return uVar3;
        }
        goto LAB_800559d4;
      }
    }
    uVar3 = 0;
  }
  else {
LAB_800559d4:
    uVar3 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}
