// 功能：注销 fixed factor 时钟：取 hw 后 clk_unregister 并 kfree 释放结构
// 名称：clk_unregister_fixed_factor
// 地址：0xc054fcac
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_unregister_fixed_factor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  iVar1 = __clk_get_hw();
  if (iVar1 == 0) {
    return;
  }
  clk_unregister(param_1);
  kfree(iVar1,extraout_r1,extraout_r2,param_4);
  return;
}
