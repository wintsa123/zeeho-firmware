// 功能：初始化请求套接字队列的链表与 Fast Open 队列字段：把接受队列头尾指针及 fastopen 队列的计数/指针清零，供新建监听队列使用。
// 名称：reqsk_queue_alloc
// 地址：0xc061ad40
// 组件：Linux
// 反编译器：Ghidra 12.2

void reqsk_queue_alloc(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
