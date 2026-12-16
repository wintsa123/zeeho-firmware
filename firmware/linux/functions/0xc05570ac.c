// 功能：判断 termios 修改是否涉及硬件参数：比较 c_ispeed/c_ospeed 与 c_cflag 中波特率相关位（掩码 0xfffff37f），有变化返回 true
// 名称：tty_termios_hw_change
// 地址：0xc05570ac
// 组件：Linux
// 反编译器：Ghidra 12.2

bool tty_termios_hw_change(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x24)) &&
     (*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28))) {
    return ((*(uint *)(param_1 + 8) ^ *(uint *)(param_2 + 8)) & 0xfffff37f) != 0;
  }
  return true;
}
