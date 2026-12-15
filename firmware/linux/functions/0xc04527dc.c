// 功能：持 module_mutex 遍历模块的依赖链表，对关联模块执行 module_put，摘链并释放依赖记录。
// 名称：module_unload_free
// 地址：0xc04527dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void module_unload_free(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  mutex_lock(&DAT_c0816d98);
  piVar3 = *(int **)(param_1 + 0x158);
  piVar1 = (int *)*piVar3;
  while ((int *)(param_1 + 0x158) != piVar3) {
    piVar5 = piVar3 + -2;
    module_put(piVar3[3]);
    iVar2 = *piVar5;
    piVar4 = (int *)piVar3[-1];
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    iVar2 = *piVar3;
    piVar4 = (int *)piVar3[1];
    *piVar5 = 0x100;
    piVar3[-1] = 0x200;
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    kfree(piVar5);
    piVar3 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  mutex_unlock(&DAT_c0816d98);
  return;
}
