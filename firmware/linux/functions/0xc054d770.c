// 功能：clk 关闭接口：检查 clk 句柄为空或落在错误指针范围（-4095 以内）则直接返回，否则解引用 clk->core 并调用 clk_core_disable_lock 原子关闭该时钟。
// 名称：clk_disable
// 地址：0xc054d770
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_disable(undefined4 *param_1)

{
  if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)0xfffff000 < param_1)) {
    return;
  }
  clk_core_disable_lock(*param_1);
  return;
}
