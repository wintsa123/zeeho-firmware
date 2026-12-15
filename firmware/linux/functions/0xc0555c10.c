// 功能：清空 n_tty 输入缓冲：持 termios_rwsem 写锁，清零 read_head/tail、read_flags 与回显缓冲状态，kick worker 并处理 packet 模式 flush
// 名称：n_tty_flush_buffer
// 地址：0xc0555c10
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_flush_buffer(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1 + 0x58;
  down_write(iVar2);
  puVar1 = *(undefined4 **)(param_1 + 0x164);
  puVar1[2] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[0x891] = 0;
  puVar1[0x892] = 0;
  *(byte *)((int)puVar1 + 0x41) = *(byte *)((int)puVar1 + 0x41) & 0xfd;
  __memzero(puVar1 + 0x411,0x200);
  *(byte *)((int)puVar1 + 0x41) = *(byte *)((int)puVar1 + 0x41) & 0xdf;
  n_tty_kick_worker(param_1);
  if ((*(int *)(param_1 + 0x138) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x138) + 0x12d) << 0x1f))) {
    up_write(iVar2);
    return;
  }
  n_tty_packet_mode_flush_part_0(param_1);
  up_write(iVar2);
  return;
}
