// 功能：将调用转交给 ping_seq_start。
// 名称：ping_v4_seq_start
// 地址：0xc0681b84
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_v4_seq_start(undefined4 param_1,undefined4 param_2)

{
  ping_seq_start(param_1,param_2,2);
  return;
}
