// 功能：功能未能确认；可见对 __clk_get_hw、vclkdev_alloc 的调用。
// 名称：clkdev_alloc
// 地址：0xc06cc108
// 组件：Linux
// 反编译器：Ghidra 12.2

void clkdev_alloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_4;

  uStack_4 = param_4;
  uVar1 = __clk_get_hw();
  vclkdev_alloc(uVar1,param_2,param_3,&uStack_4);
  return;
}
