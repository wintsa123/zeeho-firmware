// 功能：添加 input_randomness。
// 名称：add_input_randomness
// 地址：0xc0568d74
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_input_randomness(int param_1,uint param_2,uint param_3)

{
  if (DAT_c0849448 == param_3) {
    return;
  }
  DAT_c0849448 = (byte)param_3;
  add_timer_randomness(&DAT_c0820f60,param_2 ^ param_2 >> 4 ^ param_3 ^ param_1 << 4);
  return;
}
