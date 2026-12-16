// 功能：销毁设备 pm_clk：移除链表全部 clock、释放节点并归还子系统数据。
// 名称：pm_clk_destroy
// 地址：0xc058b8a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_clk_destroy(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int *piStack_20;
  int *piStack_1c;

  if (param_1 == 0) {
    return;
  }
  piStack_1c = (int *)&piStack_20;
  iVar5 = *(int *)(param_1 + 0xbc);
  if (iVar5 != 0) {
    disableIRQinterrupts();
    piVar1 = *(int **)(iVar5 + 8);
    piStack_20 = (int *)&piStack_20;
    if (piVar1 != (int *)(iVar5 + 4)) {
      piVar4 = (int *)piVar1[1];
      piStack_20 = (int *)&piStack_20;
      piStack_1c = (int *)&piStack_20;
      do {
        piVar2 = piVar1;
        iVar3 = *piVar2;
        bVar6 = piVar4 != (int *)(iVar5 + 4);
        *(int **)(iVar3 + 4) = piVar4;
        *piVar4 = iVar3;
        piStack_20[1] = (int)piVar2;
        *piVar2 = (int)piStack_20;
        piVar2[1] = (int)&piStack_20;
        piVar1 = piVar4;
        piVar4 = (int *)piVar4[1];
        piStack_20 = piVar2;
      } while (bVar6);
    }
    enableIRQinterrupts();
    dev_pm_put_subsys_data();
    piVar4 = (int *)piStack_1c[1];
    piVar1 = piStack_1c;
    if ((int **)piStack_1c != &piStack_20) {
      do {
        iVar5 = *piVar1;
        *(int **)(iVar5 + 4) = piVar4;
        *piVar4 = iVar5;
        *piVar1 = 0x100;
        piVar1[1] = 0x200;
        __pm_clk_remove();
        bVar6 = (int **)piVar4 != &piStack_20;
        piVar1 = piVar4;
        piVar4 = (int *)piVar4[1];
      } while (bVar6);
    }
  }
  return;
}
