// 功能：传统 mux 注册接口（无 table）：调用 clk_hw_register_mux_table 并返回 clk 句柄
// 名称：clk_register_mux
// 地址：0xc0550344
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_register_mux(void)

{
  uint uVar1;

  uVar1 = clk_hw_register_mux_table();
  if (uVar1 < 0xfffff001) {
    uVar1 = *(uint *)(uVar1 + 4);
  }
  return uVar1;
}
