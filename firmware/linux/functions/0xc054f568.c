// 功能：将调用转交给 _register_divider，不传入参数。
// 名称：clk_hw_register_divider
// 地址：0xc054f568
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_register_divider(void)

{
  _register_divider();
  return;
}
