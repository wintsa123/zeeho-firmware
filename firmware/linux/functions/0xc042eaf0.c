// 功能：返回表达式 *(undefined **)(param_2 + 0x14) == &DAT_c0808fbc 的值。
// 名称：uevent_filter
// 地址：0xc042eaf0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool uevent_filter(undefined4 param_1,int param_2)

{
  return *(undefined **)(param_2 + 0x14) == &DAT_c0808fbc;
}
