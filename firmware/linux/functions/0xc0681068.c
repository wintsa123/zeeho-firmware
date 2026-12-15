// 功能：销毁分片管理结构：等待RCU宽限期后销毁分片缓存。
// 名称：inet_frags_fini
// 地址：0xc0681068
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_frags_fini(int param_1)

{
  undefined4 uStack_28;
  undefined1 auStack_24 [24];

  uStack_28 = 0xc0443039;
  __wait_rcu_gp(0,1,&uStack_28,auStack_24);
  kmem_cache_destroy(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
