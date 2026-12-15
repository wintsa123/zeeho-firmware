// 功能：带分频表的 divider 注册接口：将 table 参数传入 _register_divider，返回注册得到的 clk 句柄
// 名称：clk_register_divider_table
// 地址：0xc054f594
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_register_divider_table(void)

{
  uint uVar1;

  uVar1 = _register_divider();
  if (uVar1 < 0xfffff001) {
    uVar1 = *(uint *)(uVar1 + 4);
  }
  return uVar1;
}
