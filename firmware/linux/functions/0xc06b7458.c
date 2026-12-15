// 功能：将调用转交给 ping_seq_start。
// 名称：ping_v6_seq_start
// 地址：0xc06b7458
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_v6_seq_start(undefined4 param_1,undefined4 param_2)

{
  ping_seq_start(param_1,param_2,10);
  return;
}
