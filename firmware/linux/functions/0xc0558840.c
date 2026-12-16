// 功能：挂断 tty_port：清 open 计数、置关联 tty 的 hung_up 标志、清 TTY_PORT_ACTIVE，调用 tty_port_shutdown，唤醒 open_wait 并释放 tty 引用
// 名称：tty_port_hangup
// 地址：0xc0558840
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_hangup(int param_1)

{
  int iVar1;
  uint in_cpsr;

  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (iVar1 != 0) {
    disableIRQinterrupts();
    *(uint *)(iVar1 + 0x114) = *(uint *)(iVar1 + 0x114) | 2;
    in_cpsr = in_cpsr & 0xffffff00;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfffffffb;
  tty_port_shutdown(param_1,iVar1,
                    (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                                 ((in_cpsr >> 0x1d & 1) != 0) << 2 |
                                 ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0) <<
                    0x1b);
  tty_kref_put(iVar1);
  __wake_up(param_1 + 0x60,1,1,0);
  __wake_up(param_1 + 0x68,1,1,0);
  return;
}
