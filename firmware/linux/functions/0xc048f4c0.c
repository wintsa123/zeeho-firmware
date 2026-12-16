// 功能：初始化 GCMA 连续内存区域：分配页位图，记录起始 pfn/页数与锁，加入全局区域链表并打印区域范围
// 名称：gcma_init
// 地址：0xc048f4c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gcma_init(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (piVar3 == (int *)0x0) {
    uVar5 = 0xfffffff4;
  }
  else {
    iVar4 = __kmalloc((param_2 + 0x1fU >> 5) << 2,0x24080c0);
    *piVar3 = iVar4;
    if (iVar4 == 0) {
      kfree(piVar3);
      uVar5 = 0xfffffff4;
    }
    else {
      piVar3[1] = param_1;
      piVar3[2] = param_2;
      piVar2 = DAT_c08197cc;
      disableIRQinterrupts();
      piVar1 = DAT_c08197cc + 1;
      DAT_c08197cc = piVar3 + 3;
      *piVar1 = (int)(piVar3 + 3);
      piVar3[3] = (int)piVar2;
      piVar3[4] = (int)&DAT_c08197cc;
      *param_3 = (int)piVar3;
      printk(&DAT_c07555a4,param_1,param_2 + param_1);
      uVar5 = 0;
    }
  }
  return uVar5;
}
