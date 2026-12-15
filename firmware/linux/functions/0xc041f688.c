// 功能：RCU 回调：从 rcu_head 回推 task_struct，递减 usage 计数，归零时调用 __put_task_struct。
// 名称：delayed_put_task_struct
// 地址：0xc041f688
// 组件：Linux
// 反编译器：Ghidra 12.2

void delayed_put_task_struct(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + -0x42c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_task_struct(param_1 + -0x434);
    return;
  }
  return;
}
