// 功能：分片队列RCU释放回调：将inet_frag_queue归还其slab缓存(kmem_cache_free)。
// 名称：inet_frag_destroy_rcu
// 地址：0xc06812e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_frag_destroy_rcu(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + -4) + 0x10);
  pcVar1 = *(code **)(iVar2 + 8);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1 + -0x78);
    param_3 = extraout_r2;
  }
  kmem_cache_free(*(undefined4 *)(iVar2 + 0x10),param_1 + -0x78,param_3,param_4);
  return;
}
