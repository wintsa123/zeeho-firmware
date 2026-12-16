// 功能：为邻居表分配哈希表：按所需桶数计算哈希表大小，大表用 __get_free_pages 分配并清零，小表用 kmalloc；初始化桶数组和随机哈希种子。
// 名称：neigh_hash_alloc
// 地址：0xc062f368
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * neigh_hash_alloc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;

  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2080020,param_3,0xc0842494,param_4);
  uVar3 = 4 << (param_1 & 0xff);
  if (piVar1 != (int *)0x0) {
    if (uVar3 < 0x1001) {
      iVar2 = __kmalloc(uVar3,0x2088020);
    }
    else {
      iVar2 = __get_free_pages(0x2088020,0x20 - LZCOUNT(uVar3 - 1 >> 0xc));
    }
    if (iVar2 == 0) {
      kfree(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      *piVar1 = iVar2;
      piVar1[1] = param_1;
      puVar4 = (uint *)(piVar1 + 2);
      do {
        get_random_bytes(puVar4,4);
        puVar5 = puVar4 + 1;
        *puVar4 = *puVar4 | 1;
        puVar4 = puVar5;
      } while (puVar5 != (uint *)(piVar1 + 6));
    }
  }
  return piVar1;
}
