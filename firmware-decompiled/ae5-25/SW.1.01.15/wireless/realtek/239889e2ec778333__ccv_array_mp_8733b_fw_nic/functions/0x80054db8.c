// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80054db8
// 地址：0x80054db8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80054e58) overlaps instruction at (ram,0x80054e54)
    */

undefined4 FUN_80054db8(undefined4 param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 unaff_retaddr;
  int local_18 [3];

  local_18[0] = FUN_8005064c(s__s_______>_80202648,s_config_phydm_direct_write_rf_reg_802011f4);
  local_18[1] = local_18[0] + 0x1000;
  param_4 = DAT_802015e0 & param_4;
  iVar1 = (*DAT_802004b0)((param_3 & 0xff) * 4 + local_18[param_2] & 0xffff,param_4,param_5);
  (**(code **)(iVar1 + 0x744))();
  FUN_8005064c(s_RF__d_0x_x___0x_x___bit_mask___0_80202710,param_2,param_3 & 0xff,unaff_retaddr,
               param_4);
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
