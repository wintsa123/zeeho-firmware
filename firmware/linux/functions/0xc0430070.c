// 功能：将调用转交给 __kthread_create_worker。
// 名称：kthread_create_worker
// 地址：0xc0430070
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_create_worker(undefined4 param_1,undefined4 param_2)

{
  __kthread_create_worker(0xffffffff,param_1,param_2);
  return;
}
