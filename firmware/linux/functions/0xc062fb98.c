// 功能：初始化邻居表：清零统计、注册 proc 项、初始化哈希表、创建 neighbour slab 缓存并启动周期 GC 延迟工作，失败时打印错误并 panic。
// 名称：neigh_table_init
// 地址：0xc062fb98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void neigh_table_init(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_2 + 0x94;
  *(int *)(param_2 + 0x94) = iVar2;
  iVar3 = *(int *)(param_2 + 0x94);
  *(int *)(param_2 + 0x98) = iVar2;
  *(int *)(iVar3 + 4) = param_2 + 0x30;
  *(int *)(param_2 + 0x94) = param_2 + 0x30;
  *(int *)(param_2 + 0x30) = iVar3;
  *(int *)(param_2 + 0x34) = iVar2;
  *(undefined4 *)(param_2 + 0x4c) = 1;
  uVar1 = 0;
  if (*(int *)(param_2 + 0x70) != 0) {
    uVar1 = neigh_rand_reach_time_part_0();
  }
  *(undefined4 *)(param_2 + 0x58) = uVar1;
  iVar2 = __alloc_percpu(0x30,4);
  *(int *)(param_2 + 0x10c) = iVar2;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("cannot create neighbour cache statistics");
  }
  iVar2 = proc_create_data(*(undefined4 *)(param_2 + 0x28),0,0,&DAT_c06f86e8,param_2);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("cannot create neighbour proc dir entry");
  }
  uVar1 = neigh_hash_alloc(3);
  *(undefined4 *)(param_2 + 0x110) = uVar1;
  iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *(int *)(param_2 + 0x114) = iVar2;
  if (iVar2 == 0 || *(int *)(param_2 + 0x110) == 0) {
                    /* WARNING: Subroutine does not return */
    panic("cannot allocate neighbour cache hashes");
  }
  if (*(uint *)(param_2 + 4) == 0) {
    *(uint *)(param_2 + 4) = *(int *)(param_2 + 8) + 0xb3U & 0xfffffff8;
  }
  else if ((*(uint *)(param_2 + 4) & 7) != 0) {
    warn_slowpath_null("net/core/neighbour.c",0x611);
  }
  *(undefined4 *)(param_2 + 0xb0) = 0xffffffe0;
  *(int *)(param_2 + 0xb4) = param_2 + 0xb4;
  *(undefined4 *)(param_2 + 0xbc) = 0xc0630455;
  *(int *)(param_2 + 0xb8) = param_2 + 0xb4;
  init_timer_key(param_2 + 0xc0,0x280000,0);
  *(int *)(param_2 + 0xd0) = param_2 + 0xb0;
  uVar1 = DAT_c0800850;
  *(undefined4 *)(param_2 + 0xcc) = 0xc042c781;
  queue_delayed_work_on(1,uVar1,param_2 + 0xb0,*(undefined4 *)(param_2 + 0x58));
  init_timer_key(param_2 + 0xe0,0,0);
  iVar2 = *(int *)(param_2 + 0x58);
  *(int *)(param_2 + 0xf0) = param_2;
  *(undefined4 *)(param_2 + 0xac) = 0xffff8ad0;
  (&DAT_c0801670)[param_1] = param_2;
  *(undefined4 *)(param_2 + 0xec) = 0xc062f215;
  *(int *)(param_2 + 0xf8) = param_2 + 0xf8;
  *(int *)(param_2 + 0x108) = iVar2 * 0x14 + -30000;
  *(int *)(param_2 + 0xfc) = param_2 + 0xf8;
  *(undefined4 *)(param_2 + 0x100) = 0;
  return;
}
