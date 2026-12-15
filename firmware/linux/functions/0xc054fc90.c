// 功能：传统 fixed factor 注册接口：调用 clk_hw_register_fixed_factor 并返回 clk 句柄
// 名称：clk_register_fixed_factor
// 地址：0xc054fc90
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_register_fixed_factor(void)

{
  uint uVar1;

  uVar1 = clk_hw_register_fixed_factor();
  if (uVar1 < 0xfffff001) {
    uVar1 = *(uint *)(uVar1 + 4);
  }
  return uVar1;
}
