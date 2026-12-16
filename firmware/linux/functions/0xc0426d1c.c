// 功能：设置 current_blocked。
// 名称：set_current_blocked
// 地址：0xc0426d1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_current_blocked(uint *param_1)

{
  *param_1 = *param_1 & 0xfffbfeff;
  __set_current_blocked();
  return;
}
