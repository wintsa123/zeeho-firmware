// 功能：初始化 kthread_worker：清零 worker 结构，重置工作链表、锁、当前工作指针与关联任务等字段。
// 名称：__kthread_init_worker
// 地址：0xc042f9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kthread_init_worker(int param_1)

{
  __memzero(param_1,0x1c);
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  *(int *)(param_1 + 0xc) = param_1 + 0xc;
  *(int *)(param_1 + 0x10) = param_1 + 0xc;
  return;
}
