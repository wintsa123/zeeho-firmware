// 功能：分配并基础初始化 elevator_queue：从专用 slab 取对象，绑定 elevator_type，初始化 kobject 和 sysfs 互斥锁，并清空内嵌哈希表槽位。
// 名称：elevator_alloc
// 地址：0xc0518dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
elevator_alloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0,param_3,0xc0842494,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    kobject_init(puVar1 + 2,&DAT_c081c4dc);
    __mutex_init(puVar1 + 0xb,"&eq->sysfs_lock",&DAT_c0847af4);
    puVar2 = puVar1 + 0xe;
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
    } while (puVar2 != puVar1 + 0x4e);
  }
  return puVar1;
}
