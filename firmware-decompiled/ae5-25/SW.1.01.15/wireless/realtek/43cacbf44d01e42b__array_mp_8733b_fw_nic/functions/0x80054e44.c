// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80054e44
// 地址：0x80054e44
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80054e76) overlaps instruction at (ram,0x80054e72)
    */

undefined4
FUN_80054e44(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)(param_2 < 2);
  FUN_8005062c(s__s_______>_8020262c,s_config_phydm_write_rf_reg_8723f_802011cc);
  if (uVar2 == 0) {
    uVar1 = 0;
    if ((DAT_802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
      uVar1 = FUN_8005062c(s_Invalid_path__d_8020271c,param_2);
    }
  }
  else {
    uVar1 = FUN_80054d98(param_1,param_2,param_3,param_4,param_5);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
