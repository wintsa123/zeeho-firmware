// 功能：注销 tty 设备节点：device_destroy 删除设备，若驱动非动态设备标志则 cdev_del 并清 ttys 表项
// 名称：tty_unregister_device
// 地址：0xc05525a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tty_unregister_device(int param_1,int param_2)

{
  device_destroy(_DAT_c08481a0,
                 (*(uint *)(param_1 + 0x20) | *(int *)(param_1 + 0x1c) << 0x14) + param_2);
  if ((*(uint *)(param_1 + 0x58) & 0x40) == 0) {
    cdev_del(*(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4));
    *(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4) = 0;
    return;
  }
  return;
}
