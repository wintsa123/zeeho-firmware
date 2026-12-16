// 功能：分配并初始化xfrm_policy：按flags选kmalloc或slab，初始化timer、refcount、walker链表与策略字段。
// 名称：xfrm_policy_alloc
// 地址：0xc068a02c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * xfrm_policy_alloc(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;

  if ((int)(param_2 << 0x1f) < 0) {
    puVar1 = (undefined4 *)__kmalloc(0x2a8,param_2 | 0x8000);
  }
  else {
    puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424bc);
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0x38] = puVar1 + 0x38;
    puVar1[0x39] = puVar1 + 0x38;
    puVar1[4] = 1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[0x3d] = 0;
    puVar1[0x3b] = puVar1 + 0x3b;
    puVar1[0x3c] = puVar1 + 0x3b;
    init_timer_key(puVar1 + 5,0,0,0);
    puVar1[9] = puVar1;
    puVar1[8] = 0xc068b255;
    init_timer_key(puVar1 + 0x3e,0,0,0);
    puVar1[0x42] = puVar1;
    puVar1[0x41] = 0xc068c3ed;
    puVar1[0xb] = &DAT_c06fae84;
  }
  return puVar1;
}
