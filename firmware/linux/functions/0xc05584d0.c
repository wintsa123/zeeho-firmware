// 功能：初始化 tty_buffer 状态：初始化 mutex 与 work，设置 head/tail 空链表、limit=0xa0000、used 等字段为初值
// 名称：tty_buffer_init
// 地址：0xc05584d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_buffer_init(int *param_1)

{
  __mutex_init(param_1 + 5,"&buf->lock",&DAT_c08482a0);
  param_1[1] = -0x20;
  param_1[4] = -0x3faa7d13;
  param_1[0x11] = 0xa0000;
  param_1[0x10] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *param_1 = (int)(param_1 + 9);
  param_1[0x12] = (int)(param_1 + 9);
  param_1[2] = (int)(param_1 + 2);
  param_1[3] = (int)(param_1 + 2);
  return;
}
