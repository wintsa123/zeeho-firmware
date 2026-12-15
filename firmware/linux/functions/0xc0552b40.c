// 功能：返回 tty 对应驱动名称：tty 或 driver 为空时返回占位字符串
// 名称：tty_driver_name
// 地址：0xc0552b40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 * tty_driver_name(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return &DAT_c07556d8;
  }
  return *(undefined1 **)(*(int *)(param_1 + 0xc) + 0x14);
}
