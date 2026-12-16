// 功能：percpu_ref kill 确认回调：递减 css 引用计数，归零时把工作项绑定到 css_killed_work_fn 并排入 cgroup 工作队列。
// 名称：css_killed_ref_fn
// 地址：0xc045751c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void css_killed_ref_fn(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x40);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffe0;
    *(int *)(param_1 + 0x50) = param_1 + 0x50;
    *(int *)(param_1 + 0x54) = param_1 + 0x50;
    *(undefined4 *)(param_1 + 0x58) = 0xc0456ea9;
    queue_work_on(1,_DAT_c0840ea0,param_1 + 0x4c);
    return;
  }
  return;
}
