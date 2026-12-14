// 功能：初始化 vmalloc 子系统：置空 vmap_area 根链表并建立红黑树根、设置地址搜索起点为 0xff800000，随后把早期登记的静态 vmap_area 复制进缓存并插入全局结构。
// 名称：vmalloc_init
// 地址：0xc07e5fa4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vmalloc_init(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *extraout_r2;
  undefined4 in_r3;
  undefined4 *puVar5;
  undefined4 *extraout_r3;
  int *piVar6;

  puVar3 = &DAT_c07fb590;
  puVar5 = &DAT_c0818c90;
  DAT_c0818c9c = 0xffffffe0;
  DAT_c0818c90 = &DAT_c0818c90;
  DAT_c0818c98 = 0;
  DAT_c0818c94 = &DAT_c0818c90;
  DAT_c0818ca8 = 0xc0483a11;
  DAT_c0818ca0 = &DAT_c0818ca0;
  DAT_c0818ca4 = &DAT_c0818ca0;
  for (piVar6 = (int *)DAT_c07fb590; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2008000,puVar3,puVar5,in_r3);
    piVar1[2] = 4;
    iVar2 = piVar6[1];
    *piVar1 = iVar2;
    iVar4 = piVar6[2];
    piVar1[9] = (int)piVar6;
    piVar1[1] = iVar4 + iVar2;
    __insert_vmap_area();
    puVar3 = extraout_r2;
    puVar5 = extraout_r3;
  }
  DAT_c0800974 = 1;
  _DAT_c0842528 = 0xff800000;
  return;
}
