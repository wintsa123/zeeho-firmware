// 功能：将调用转交给 iput。
// 名称：bdput
// 地址：0xc04b3128
// 组件：Linux
// 反编译器：Ghidra 12.2

void bdput(int param_1)

{
  iput(*(undefined4 *)(param_1 + 8));
  return;
}
