// 功能：将调用转交给 vclkdev_alloc。
// 名称：clkdev_hw_alloc
// 地址：0xc054d06c
// 组件：Linux
// 反编译器：Ghidra 12.2

void clkdev_hw_alloc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  vclkdev_alloc(param_1,param_2,param_3);
  return;
}
