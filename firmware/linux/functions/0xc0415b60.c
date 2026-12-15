// 功能：CMA 内存分配并跟踪：分配管理节点，调用 coherent/CMA 分配器获取内存，验证虚拟地址偏移后插入全局链表
// 名称：dlMalloc_cma
// 地址：0xc0415b60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0415c68) */
/* WARNING: Removing unreachable block (ram,0xc0415c26) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dlMalloc_cma(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iStack_28;
  int aiStack_24 [2];

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  __memzero(puVar1,0x40);
  uVar4 = param_2 + 0xfffU & 0xfffff000;
  puVar1[3] = param_2;
  puVar1[4] = uVar4;
  puVar1[5] = param_1;
  puVar1[0xf] = param_3;
  puVar1[0xd] = 1;
  puVar1[0xe] = 1;
  if ((param_4 == 0) || (puVar5 = *(undefined4 **)(param_4 + 0xf0), puVar5 == (undefined4 *)0x0)) {
    puVar5 = &DAT_c0805024;
  }
  iVar2 = dma_alloc_from_coherent(param_4,uVar4,&iStack_28,aiStack_24);
  iVar3 = aiStack_24[0];
  if (iVar2 == 0) {
    if ((code *)*puVar5 == (code *)0x0) goto LAB_c0415c2e;
    iVar3 = (*(code *)*puVar5)(param_4,uVar4,&iStack_28,0x24000c0,0);
  }
  if (iVar3 != 0) {
    if (iStack_28 == iVar3 + -0x7f000000) {
      puVar1[2] = iVar3;
      mutex_lock(&DAT_c08056f8);
      puVar5 = DAT_c0805708;
      DAT_c0805708 = puVar1;
      *puVar1 = &DAT_c0805704;
      puVar1[1] = puVar5;
      *puVar5 = puVar1;
      mutex_unlock(&DAT_c08056f8);
      return iVar3;
    }
    printk(&DAT_c074a8ac,iStack_28,iVar3);
    if ((param_4 == 0) || (puVar5 = *(undefined4 **)(param_4 + 0xf0), puVar5 == (undefined4 *)0x0))
    {
      puVar5 = &DAT_c0805024;
    }
    iVar6 = puVar1[4];
    iVar2 = dma_release_from_coherent(param_4,0x20 - LZCOUNT(iVar6 - 1U >> 0xc),iVar3);
    if ((iVar2 == 0) && ((code *)puVar5[1] != (code *)0x0)) {
      (*(code *)puVar5[1])(param_4,iVar6,iVar3,iStack_28,0);
    }
  }
LAB_c0415c2e:
  kfree(puVar1);
  return 0;
}
