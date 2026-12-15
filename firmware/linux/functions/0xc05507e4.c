// 功能：传统 composite 注册接口：调用 clk_hw_register_composite 并返回 clk 句柄
// 名称：clk_register_composite
// 地址：0xc05507e4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_register_composite(void)

{
  uint uVar1;

  uVar1 = clk_hw_register_composite();
  if (uVar1 < 0xfffff001) {
    uVar1 = *(uint *)(uVar1 + 4);
  }
  return uVar1;
}
