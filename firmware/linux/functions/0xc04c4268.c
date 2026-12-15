// 功能：将调用转交给 single_open。
// 名称：timerslack_ns_open
// 地址：0xc04c4268
// 组件：Linux
// 反编译器：Ghidra 12.2

void timerslack_ns_open(undefined4 param_1,undefined4 param_2)

{
  single_open(param_2,0xc04c4299,param_1);
  return;
}
