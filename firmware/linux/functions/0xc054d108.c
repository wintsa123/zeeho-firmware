// 功能：由硬件时钟创建 clk_lookup：调用 vclkdev_alloc(hw, con_id, dev_fmt) 分配并格式化表项，成功则调用 __clkdev_add 加入全局链表，返回该表项指针。
// 名称：clkdev_hw_create
// 地址：0xc054d108
// 组件：Linux
// 反编译器：Ghidra 12.2

int clkdev_hw_create(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = vclkdev_alloc(param_1,param_2,param_3);
  if (iVar1 != 0) {
    __clkdev_add();
  }
  return iVar1;
}
