// 功能：创建 radix_tree_node slab 缓存，为页缓存索引等基数树节点分配提供内存池。
// 名称：radix_tree_init
// 地址：0xc07e9924
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void radix_tree_init(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_2c [8];

  _DAT_c08480d0 = kmem_cache_create("radix_tree_node",0x130,0,0x60000,0xc05318a9);
  iVar3 = 0;
  aiStack_2c[3] = 0x3ffff;
  aiStack_2c[1] = 0x3f;
  aiStack_2c[2] = 0xfff;
  aiStack_2c[4] = 0xffffff;
  aiStack_2c[5] = 0x3fffffff;
  piVar2 = &DAT_c0800a7c;
  aiStack_2c[0] = 0;
  do {
    iVar1 = iVar3;
    while (iVar1 != 0) {
      iVar1 = iVar1 + -1;
      *piVar2 = *piVar2 + 1 + aiStack_2c[iVar1];
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 != 7);
  return;
}
