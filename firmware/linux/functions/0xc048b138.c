// 功能：销毁单个 slab：释放其页（带 RCU 标志时 call_rcu_sched 延迟归还），若缓存带附加数据结构则归还构造对象
// 名称：slab_destroy
// 地址：0xc048b138
// 组件：Linux
// 反编译器：Ghidra 12.2

void slab_destroy(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 8);
  if (*(int *)(param_1 + 0x1c) << 0xc < 0) {
    call_rcu_sched(param_2 + 0x14,0xc048a66d);
  }
  else {
    kmem_freepages();
  }
  if (*(int *)(param_1 + 0x1c) < 0) {
    kmem_cache_free(*(undefined4 *)(param_1 + 0x34),uVar1);
    return;
  }
  return;
}
