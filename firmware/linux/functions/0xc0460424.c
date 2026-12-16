// 功能：将调用转交给 __static_key_slow_dec。
// 名称：jump_label_update_timeout
// 地址：0xc0460424
// 组件：Linux
// 反编译器：Ghidra 12.2

void jump_label_update_timeout(int param_1)

{
  __static_key_slow_dec(param_1 + -0x10,0);
  return;
}
