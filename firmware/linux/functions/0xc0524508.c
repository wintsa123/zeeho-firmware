// 功能：将调用转交给 kobj_unmap。
// 名称：blk_unregister_region
// 地址：0xc0524508
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blk_unregister_region(undefined4 param_1,undefined4 param_2)

{
  kobj_unmap(_DAT_c0847f2c,param_1,param_2);
  return;
}
