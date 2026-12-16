// 功能：关闭 n_tty 线路规程：如有 packet 模式父 tty 则先 flush packet 队列，vfree 释放 n_tty_data 并清 tty->disc_data
// 名称：n_tty_close
// 地址：0xc0554ae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_close(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x164);
  if ((*(int *)(param_1 + 0x138) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x138) + 0x12d) << 0x1f))) {
    vfree(uVar1);
    *(undefined4 *)(param_1 + 0x164) = 0;
    return;
  }
  n_tty_packet_mode_flush_part_0();
  vfree(uVar1);
  *(undefined4 *)(param_1 + 0x164) = 0;
  return;
}
