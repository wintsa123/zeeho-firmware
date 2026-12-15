// 功能：将调用转交给 kfree。
// 名称：tcp_v4_reqsk_destructor
// 地址：0xc066b9c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_reqsk_destructor(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0xb0));
  return;
}
