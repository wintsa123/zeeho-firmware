// 功能：打开 softirq。
// 名称：open_softirq
// 地址：0xc04217b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void open_softirq(int param_1,undefined4 param_2)

{
  *(undefined4 *)(&DAT_c0838040 + param_1 * 4) = param_2;
  return;
}
