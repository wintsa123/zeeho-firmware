// 功能：功能未能确认；可见对 simple_strtoul 的调用。
// 名称：lpj_setup
// 地址：0xc07df046
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lpj_setup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_c0836034 = simple_strtoul(param_1,0,0,param_4,param_4);
  return 1;
}
