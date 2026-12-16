// 功能：将调用转交给 sock_gen_put。
// 名称：sock_edemux
// 地址：0xc0659a2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_edemux(int param_1)

{
  sock_gen_put(*(undefined4 *)(param_1 + 0x10));
  return;
}
