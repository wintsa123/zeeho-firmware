// 功能：DMA 缓冲释放核心：按 CPU 地址在全局链表中查找分配记录，摘链并调用分配器的 free 回调释放，最后释放管理结构
// 名称：__arm_dma_free.constprop.0
// 地址：0xc041259c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __arm_dma_free_constprop_0(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined1 uStack_14;

  param_4 = param_4 >> 0xc;
  if (param_1 != 0) {
    param_4 = param_4 + *(int *)(param_1 + 0xd8);
  }
  uStack_20 = param_2 + 0xfffU & 0xfffff000;
  uStack_14 = (undefined1)(((param_5 ^ 0x10) & 0x1f) >> 4);
  iStack_18 = _DAT_c08424f8 + param_4 * 0x20;
  disableIRQinterrupts();
  piVar3 = DAT_c0805018;
  iStack_24 = param_1;
  iStack_1c = param_3;
  if ((int **)DAT_c0805018 != &DAT_c0805018) {
    do {
      if (param_3 == piVar3[2]) {
        piVar2 = (int *)piVar3[1];
        iVar1 = *piVar3;
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        *piVar3 = 0x100;
        piVar3[1] = 0x200;
        goto LAB_c041261e;
      }
      piVar3 = (int *)*piVar3;
    } while ((int **)piVar3 != &DAT_c0805018);
    piVar3 = (int *)0x0;
LAB_c041261e:
    if (piVar3 != (int *)0x0) {
      (**(code **)(piVar3[3] + 4))(&iStack_24);
      kfree(piVar3);
      return;
    }
  }
  warn_slowpath_fmt("arch/arm/mm/dma-mapping.c",0x39a,"Freeing invalid buffer %p\n",param_3);
  return;
}
