// 功能：从 kmem_cache 分配并初始化 pi_state，引用计数设为 1、链表头自环后缓存到当前任务的 pi_state_cache 字段，失败返回 -ENOMEM。
// 名称：refill_pi_state_cache.part.0
// 地址：0xc0450658
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 refill_pi_state_cache_part_0(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_10;

  uStack_10 = in_r3;
  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 1;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x430) = iVar1;
  return 0;
}
