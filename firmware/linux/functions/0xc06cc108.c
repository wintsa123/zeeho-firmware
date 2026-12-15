// 功能：分配 clock lookup 项(clkdev_alloc)：先调用 __clk_get_hw 把 struct clk 转为硬件 clk_hw 描述，再把 dev_id/clk_id 与 hw 交给 vclkdev_alloc 生成查找项并返回。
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
