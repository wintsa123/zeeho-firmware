// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：clk_divider_recalc_rate
// 地址：0xc054f730
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_divider_recalc_rate(int param_1,undefined4 param_2)

{
  DataSynchronizationBarrier(0xf);
  divider_recalc_rate(param_1,param_2,
                      (1 << *(sbyte *)(param_1 + 0x11)) - 1U &
                      **(uint **)(param_1 + 0xc) >> *(sbyte *)(param_1 + 0x10),
                      *(undefined4 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x12));
  return;
}
