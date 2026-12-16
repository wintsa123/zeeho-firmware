// 功能：分配并初始化 xfrm_state：从 slab 取对象，初始化锁、引用、定时器/hrtimer、重放状态与统计。
// 名称：xfrm_state_alloc
// 地址：0xc068dbe4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * xfrm_state_alloc(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x2088020);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[6] = 1;
    puVar1[0x46] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[0x1f] = puVar1 + 0x1f;
    puVar1[0x20] = puVar1 + 0x1f;
    tasklet_hrtimer_init(puVar1 + 100,0xc068df99,7,0);
    init_timer_key(puVar1 + 0x53,0,0,0);
    puVar1[0x57] = puVar1;
    puVar1[0x56] = 0xc068daed;
    uVar2 = get_seconds();
    puVar1[0x61] = 0;
    puVar1[0x51] = 0;
    puVar1[0x52] = 0;
    puVar1[0x79] = 0;
    puVar1[0x7a] = 0;
    puVar1[0x2e] = 0xffffffff;
    puVar1[0x2f] = 0xffffffff;
    puVar1[0x32] = 0xffffffff;
    puVar1[0x33] = 0xffffffff;
    puVar1[0x30] = 0xffffffff;
    puVar1[0x31] = 0xffffffff;
    puVar1[0x34] = 0xffffffff;
    puVar1[0x35] = 0xffffffff;
    puVar1[0x60] = uVar2;
  }
  return puVar1;
}
