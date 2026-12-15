// 功能：clk_set_max_rate 接口：句柄为空直接返回，否则保持当前 clk->min_rate（+0xc）并以新值作为上限调用 clk_set_rate_range 调整频率上限。
// 名称：clk_set_max_rate
// 地址：0xc054e674
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_set_max_rate(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  clk_set_rate_range(param_1,*(undefined4 *)(param_1 + 0xc),param_2);
  return;
}
