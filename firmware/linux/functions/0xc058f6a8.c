// 功能：初始化 rbtree 缓存：分配根节点并遍历默认值表逐个调用 regcache_rbtree_write 写入初始项，失败时释放。
// 名称：regcache_rbtree_init
// 地址：0xc058f6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int regcache_rbtree_init(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  *(undefined4 **)(param_1 + 0x108) = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xf4);
    uVar4 = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    if (iVar3 != 0) {
      do {
        iVar1 = uVar4 * 8;
        iVar3 = uVar4 * 8;
        uVar4 = uVar4 + 1;
        iVar3 = regcache_rbtree_write
                          (param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + iVar3),
                           *(undefined4 *)(*(int *)(param_1 + 0x100) + iVar1 + 4));
        if (iVar3 != 0) {
          regcache_rbtree_exit(param_1);
          return iVar3;
        }
      } while (uVar4 < *(uint *)(param_1 + 0xf4));
    }
    iVar3 = 0;
  }
  return iVar3;
}
