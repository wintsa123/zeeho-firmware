// 功能：pids attach 取消回调：在迁移失败时遍历 taskset，沿任务目标 css 父链撤销 pids_can_attach 所做的计数递增。
// 名称：pids_cancel_attach
// 地址：0xc045bcb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void pids_cancel_attach(undefined4 param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int aiStack_1c [2];

  iVar3 = cgroup_taskset_first(param_1,aiStack_1c);
  iVar5 = aiStack_1c[0];
  while (iVar3 != 0) {
    iVar3 = *(int *)(*(int *)(iVar3 + 0x418) + 0x40);
    aiStack_1c[0] = iVar5;
    if (*(int *)(iVar3 + 0x24) == 0) goto LAB_c045bd02;
    do {
      puVar4 = (uint *)(iVar3 + 0x68);
      HintPreloadData(puVar4);
      do {
        ExclusiveAccess(puVar4);
        uVar1 = *puVar4;
        bVar2 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar2);
      *puVar4 = uVar1 + 1;
      *(uint *)(iVar3 + 0x6c) = *(int *)(iVar3 + 0x6c) + (uint)(0xfffffffe < uVar1);
      iVar3 = *(int *)(iVar3 + 0x24);
    } while (*(int *)(iVar3 + 0x24) != 0);
    iVar3 = *(int *)(iVar5 + 0x24);
    while (iVar3 != 0) {
      pids_cancel_constprop_0(iVar5);
      iVar5 = *(int *)(iVar5 + 0x24);
LAB_c045bd02:
      iVar3 = *(int *)(iVar5 + 0x24);
    }
    iVar3 = cgroup_taskset_next(param_1,aiStack_1c);
    iVar5 = aiStack_1c[0];
  }
  return;
}
