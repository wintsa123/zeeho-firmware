// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80055b64
// 地址：0x80055b64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80055eac) overlaps instruction at (ram,0x80055ea8)
    */

undefined4 FUN_80055b64(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  uint uVar4;

  param_2 = param_2 & 0xff;
  iVar2 = FUN_8005064c(s__s_______>_80202648,s_config_phydm_switch_band_8723f_8020110c);
  if (iVar2 != 0) {
    if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
      return 1;
    }
    return 1;
  }
  iVar2 = FUN_80054f2c(param_1,0,0x18,DAT_802015e0);
  if (iVar2 != -1) {
    if (param_2 < 0xf) {
      FUN_80040c64(0x454,1);
      FUN_8004f304();
      iVar2 = (**(code **)(extraout_v1 + 0x4b0))(0x1c80,DAT_80201a00,0xf);
      cVar1 = *(char *)(param_1 + 0x24);
      uVar4 = *(uint *)(iVar2 + 0x19e8) & 0x80200000 | param_2;
      if (((cVar1 == '\x02') || (cVar1 == '\x04')) || (cVar1 == '\t')) {
        (*DAT_802004b0)(0x1884,DAT_802018a4,0);
      }
      else {
        (*DAT_802004b0)(0x1884,DAT_802018a4,0);
      }
LAB_80055d66:
      FUN_80054e64(0x80207230,0,0x18,DAT_802015e0,uVar4);
      *DAT_802015bc = **(uint **)(extraout_v1_02 + 0x15bc) | 0x10;
      *DAT_802015c0 = *DAT_802015c0 & 0xfffffffb;
      *DAT_802015bc = *DAT_802015bc & 0xffffffef;
      (*DAT_80200744)(0xfa);
      FUN_80054e64(0x80207230,0,0x18,DAT_802015e0,uVar4);
      *DAT_802015bc = **(uint **)(extraout_v1_03 + 0x15bc) | 0x10;
      *DAT_802015c0 = *DAT_802015c0 & 0xfffffffb;
      *DAT_802015bc = *DAT_802015bc & 0xffffffef;
      iVar2 = (*DAT_80200744)(0xfa);
      FUN_80054e64(0x80207230,1,0x18,*(undefined4 *)(iVar2 + 0x15e0),uVar4);
      FUN_8005064c(param_1,param_2);
      uVar3 = FUN_80055050();
      return uVar3;
    }
    if (0x23 < param_2) {
      FUN_80040c64(0x454,2);
      FUN_8004f304();
      (*DAT_802004b0)(0x1c80,DAT_80201a00,0xf);
      (*DAT_802004b0)(0x1884,*(undefined4 *)(extraout_v1_00 + 0x18a4),0);
      cVar1 = (*DAT_802004b0)(0x1884,*(undefined4 *)(extraout_v1_01 + 0x158c),0);
      if (1 < (byte)(cVar1 - 2U)) {
        uVar4 = DAT_802019f0 | param_2 | DAT_802019ec & 0x80200000;
        goto LAB_80055d66;
      }
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
