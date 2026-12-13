// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80054f2c
// 地址：0x80054f2c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80054f5e) overlaps instruction at (ram,0x80054f5a)
    */

void FUN_80054f2c(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int local_20 [5];

  uVar1 = FUN_8005064c(s__s_______>_80202648,s_config_phydm_read_rf_reg_8723f_8020121c);
  if (uVar1 < 2) {
    local_20[0] = 0x3c00;
    local_20[1] = 0x4c00;
    local_20[3] = param_3 & 0xff;
    param_4 = DAT_802015e0 & param_4;
    local_20[2] = 0xffff;
    FUN_8004f0d0((param_3 & 0xff) * 4 + local_20[param_2] & 0xffff,param_4);
    if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
      FUN_8005064c(s_RF__d_0x_x___0x_x__bit_mask___0x_8020274c,param_2,local_20[3],local_20[2],
                   param_4);
    }
  }
  else if ((DAT_802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
    local_20[2] = -1;
  }
  else {
    local_20[2] = FUN_8005064c(s_Unsupported_path___d__80202654,param_2);
    local_20[2] = -local_20[2];
  }
                    /* WARNING: Could not recover jumptable at 0x80054ff6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
