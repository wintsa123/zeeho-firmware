// 功能：功能未能确认。
// 名称：FUN_80105c10
// 地址：0x80105c10
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80105c10(undefined4 param_1)

{
  undefined4 unaff_retaddr;

  (*DAT_802073c4)(0x38,2,param_1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
