// 功能：nfulnl 实例引用计数递减：原子减 inst+8，归零时 call_rcu_bh 延迟调用实例 RCU 释放回调。
// 名称：instance_put
// 地址：0xc064c570
// 组件：Linux
// 反编译器：Ghidra 12.2

void instance_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 != 0) {
    piVar3 = (int *)(param_1 + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      call_rcu_bh(param_1 + 0x54,0xc064c625);
      return;
    }
  }
  return;
}
