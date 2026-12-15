// 功能：初始化等待队列头：初始化自旋锁并让 wait_queue_head 的链表头指向自身。
// 名称：__init_waitqueue_head
// 地址：0xc0439ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __init_waitqueue_head(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}
