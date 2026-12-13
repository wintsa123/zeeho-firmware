// 功能：功能未能确认。
// 名称：FUN_80031e04
// 地址：0x80031e04
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80031e04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  (*DAT_802072b8)(&local_res0,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
