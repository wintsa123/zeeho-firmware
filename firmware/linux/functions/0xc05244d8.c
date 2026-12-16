// 功能：将调用转交给 kobj_map。
// 名称：blk_register_region
// 地址：0xc05244d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blk_register_region(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5,undefined4 param_6)

{
  kobj_map(_DAT_c0847f2c,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
