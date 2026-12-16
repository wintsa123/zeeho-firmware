// 功能：计算 tty 的 dev_t：driver->major<<20 与 tty->index、driver->minor_start 组合返回设备号
// 名称：tty_devnum
// 地址：0xc0551354
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_devnum(int param_1)

{
  return *(int *)(param_1 + 0x14) +
         (*(uint *)(*(int *)(param_1 + 0xc) + 0x20) |
         *(int *)(*(int *)(param_1 + 0xc) + 0x1c) << 0x14);
}
