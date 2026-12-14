// 功能：为网络命名空间初始化 ICMPv6 控制 socket：分配 per-CPU socket 指针并创建 ICMPv6 控制 socket，失败时打印并释放。
// 名称：icmpv6_sk_init
// 地址：0xc07f293c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int icmpv6_sk_init(int param_1)

{
  int iVar1;
  int aiStack_14 [2];

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *(int *)(param_1 + 0x440) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = inet_ctl_sock_create(aiStack_14,10,3,0x3a,param_1);
    if (iVar1 < 0) {
      printk(&DAT_c078abe8,iVar1);
      kfree(*(undefined4 *)(param_1 + 0x440));
    }
    else {
      iVar1 = 0;
      **(int **)(param_1 + 0x440) = aiStack_14[0];
      *(undefined4 *)(aiStack_14[0] + 0xd0) = 0x20300;
    }
  }
  return iVar1;
}
