// 功能：通知 flip buffer 接收完成：同步 head/tail 指针并把 flush_to_ldisc 工作在系统工作队列排队
// 名称：tty_flip_buffer_push
// 地址：0xc0558060
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_flip_buffer_push(int param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_c0800848;
  *(undefined4 *)(*(int *)(param_1 + 0x48) + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x48) + 4);
  queue_work_on(1,uVar1,param_1 + 4);
  return;
}
