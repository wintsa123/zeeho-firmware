// 功能：将调用转交给 call_rcu_sched。
// 名称：debugfs_destroy_inode
// 地址：0xc04ec8b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_destroy_inode(int param_1)

{
  call_rcu_sched(param_1 + 0xa0,0xc04ec8c9);
  return;
}
