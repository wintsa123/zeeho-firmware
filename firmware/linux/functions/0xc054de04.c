// 功能：clk 启用接口：clk 句柄为空直接返回，否则解引用得到 core 并调用 clk_core_enable_lock 递增 enable 计数并按需打开父时钟链和硬件。
// 名称：clk_enable
// 地址：0xc054de04
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_enable(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  clk_core_enable_lock(*param_1);
  return;
}
