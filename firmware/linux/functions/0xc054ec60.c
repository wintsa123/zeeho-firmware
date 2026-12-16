// 功能：为 hw 创建 clk 句柄：空或错误指针直接透传，否则调用 __clk_create_clk_part_0 分配并初始化 clk 结构
// 名称：__clk_create_clk
// 地址：0xc054ec60
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __clk_create_clk(uint param_1)

{
  uint uVar1;

  if ((param_1 == 0) || (0xfffff000 < param_1)) {
    return param_1;
  }
  uVar1 = __clk_create_clk_part_0();
  return uVar1;
}
