// 功能：初始化 tty_port：清零 0xa8 字节结构，初始化 tty_buffer、open_wait/delta_msr_wait 等待队列与 mutex，设置 close_delay=50、closing_wait=3000、引用计数=1
// 名称：tty_port_init
// 地址：0xc0558574
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(param_1,0xa8,param_3,param_4,param_4);
  tty_buffer_init(param_1);
  __init_waitqueue_head(param_1 + 0x60,"&port->open_wait",&DAT_c08482a0);
  __init_waitqueue_head(param_1 + 0x68,"&port->delta_msr_wait",&DAT_c08482a0);
  __mutex_init(param_1 + 0x7c,"&port->mutex",&DAT_c08482a0);
  __mutex_init(param_1 + 0x88,"&port->buf_mutex",&DAT_c08482a0);
  *(undefined4 *)(param_1 + 0x98) = 0x32;
  *(undefined4 *)(param_1 + 0x9c) = 3000;
  *(undefined4 *)(param_1 + 0xa4) = 1;
  return;
}
