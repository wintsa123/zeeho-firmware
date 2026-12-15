// 功能：初始化 timer_key。
// 名称：init_timer_key
// 地址：0xc0443fa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_timer_key(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
