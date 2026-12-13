// 功能：功能未能确认；可见对 strlcpy 的调用。
// 名称：root_dev_setup
// 地址：0xc07debc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
root_dev_setup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  strlcpy(&DAT_c07f6068,param_1,0x40,param_4,param_4);
  return 1;
}
