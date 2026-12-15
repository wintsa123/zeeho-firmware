// 功能：把 RT 实体从当前队列取出后按当前优先级重新入队（移到同优先级队尾），用于 yield 或重排被限流的 RT 任务。
// 名称：requeue_rt_entity.constprop.0
// 地址：0xc0438b68
// 组件：Linux
// 反编译器：Ghidra 12.2

void requeue_rt_entity_constprop_0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  if ((short)param_2[5] != 0) {
    if (param_2[9] == 0) {
      iVar1 = param_2[-0x1c];
    }
    else {
      iVar1 = *(int *)(param_2[9] + 0x338);
    }
    piVar3 = (int *)param_2[1];
    iVar1 = param_1 + 0x10 + iVar1 * 8;
    iVar2 = *param_2;
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    puVar4 = *(undefined4 **)(iVar1 + 4);
    *(int **)(iVar1 + 4) = param_2;
    *param_2 = iVar1;
    param_2[1] = (int)puVar4;
    *puVar4 = param_2;
  }
  return;
}
