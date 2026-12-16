// 功能：原子递减 acct_struct 的引用计数，计数归零时通过 call_rcu_sched 安排对象延迟释放。
// 名称：acct_put
// 地址：0xc0455cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void acct_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x20);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    call_rcu_sched(param_1 + 0x24,0x24);
    return;
  }
  return;
}
