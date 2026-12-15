// 功能：设置 user_nice。
// 名称：set_user_nice
// 地址：0xc0432d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_user_nice(int param_1,int param_2)

{
  if ((param_2 == *(int *)(param_1 + 0x1c) + -0x78) || (0x27 < param_2 + 0x14U)) {
    return;
  }
  set_user_nice_part_0();
  return;
}
