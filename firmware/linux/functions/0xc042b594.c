// 功能：RCU 回调释放 worker_pool：销毁池的 ida 分配器并 kfree 池对象，用于 unbound 池的延迟回收。
// 名称：rcu_free_pool
// 地址：0xc042b594
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_free_pool(int param_1)

{
  ida_destroy(param_1 + -0x30);
  if (*(int *)(param_1 + -0x14) != 0) {
    kfree();
  }
  kfree(param_1 + -0x1a8);
  return;
}
