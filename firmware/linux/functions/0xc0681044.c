// 功能：初始化IPv4/IPv6分片管理结构：创建分片队列slab缓存（kmem_cache_create）并设置相关指针。
// 名称：inet_frags_init
// 地址：0xc0681044
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_frags_init(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = kmem_cache_create(param_1[5],*param_1,0,0,0);
  param_1[4] = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
