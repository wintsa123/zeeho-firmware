// 功能：功能未能确认；可见对 func_0x8003408c 的调用。
// 名称：FUN_80105e9c
// 地址：0x80105e9c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80105e9c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  func_0x8003408c(0,1 << ((param_1 & 0xff) + 0x18 & 0x1f),param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
