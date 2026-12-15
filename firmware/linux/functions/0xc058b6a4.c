// 功能：向 pm_clk 列表添加时钟：分配节点、kstrdup 连接 ID、clk_get、clk_prepare 并插入链表。
// 名称：__pm_clk_add
// 地址：0xc058b6a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __pm_clk_add(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  iVar4 = *(int *)(param_1 + 0xbc);
  if (iVar4 == 0) {
    return 0xffffffea;
  }
  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (piVar1 == (int *)0x0) {
    return 0xfffffff4;
  }
  if (param_2 == 0) {
    if (0xfffff000 < param_3) {
      kfree();
      return 0xfffffffe;
    }
    piVar1[3] = param_3;
    if (param_3 == 0) {
      iVar2 = piVar1[2];
      goto LAB_c058b730;
    }
  }
  else {
    iVar2 = kstrdup(param_2,0x24000c0);
    piVar1[2] = iVar2;
    if (iVar2 == 0) {
      dev_err(param_1,"Not enough memory for clock connection ID.\n");
      kfree(piVar1);
      return 0xfffffff4;
    }
    param_3 = piVar1[3];
    if (param_3 == 0) {
LAB_c058b730:
      param_3 = clk_get(param_1,iVar2);
      piVar1[3] = param_3;
    }
    if (0xfffff000 < param_3) {
      piVar1[4] = 3;
      goto LAB_c058b706;
    }
  }
  clk_prepare(param_3);
  piVar1[4] = 1;
LAB_c058b706:
  disableIRQinterrupts();
  piVar3 = *(int **)(iVar4 + 8);
  *(int **)(iVar4 + 8) = piVar1;
  *piVar1 = iVar4 + 4;
  piVar1[1] = (int)piVar3;
  *piVar3 = (int)piVar1;
  enableIRQinterrupts();
  return 0;
}
