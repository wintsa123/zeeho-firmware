// 功能：为 clk 句柄注册 clkdev 查找项：若 clk 不是错误指针，则通过 __clk_get_hw 取硬件时钟，再调用 clkdev_hw_create(hw, con_id, dev_name) 创建表项（dev_name 为空时传 NULL）；创建失败返回 -ENOMEM，成功返回 0。
// 名称：clk_register_clkdev
// 地址：0xc054d130
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_register_clkdev(uint param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 < 0xfffff001) {
    if (param_3 == 0) {
      uVar1 = __clk_get_hw(param_1);
      iVar2 = clkdev_hw_create(uVar1,param_2,0);
    }
    else {
      uVar1 = __clk_get_hw(param_1);
      iVar2 = clkdev_hw_create(uVar1,param_2,"%s",param_3);
    }
    if (iVar2 == 0) {
      param_1 = 0xfffffff4;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}
