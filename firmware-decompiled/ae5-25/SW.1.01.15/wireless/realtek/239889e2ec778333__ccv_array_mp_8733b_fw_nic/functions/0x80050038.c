// 功能：功能未能确认；可见对 func_0x80017730 的调用。
// 名称：FUN_80050038
// 地址：0x80050038
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80050038(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;

  func_0x80017730(param_2,param_3,param_4,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
