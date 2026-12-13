// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80054e64
// 地址：0x80054e64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80054e96) overlaps instruction at (ram,0x80054e92)
    */

undefined4
FUN_80054e64(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)(param_2 < 2);
  FUN_8005064c(s__s_______>_80202648,s_config_phydm_write_rf_reg_8723f_802011d4);
  if (uVar2 == 0) {
    uVar1 = 0;
    if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
      uVar1 = FUN_8005064c(s_Invalid_path__d_80202738,param_2);
    }
  }
  else {
    uVar1 = FUN_80054db8(param_1,param_2,param_3,param_4,param_5);
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
