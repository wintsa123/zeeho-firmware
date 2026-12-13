// 功能：功能未能确认；可见对 simple_strtoul 的调用。
// 名称：coredump_filter_setup
// 地址：0xc07e2390
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
coredump_filter_setup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = simple_strtoul(param_1,0,0,param_4,param_4);
  DAT_c0806840 = (uVar1 & 0x1ff) << 2;
  return 1;
}
