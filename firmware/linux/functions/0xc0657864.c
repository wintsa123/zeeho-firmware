// 功能：RCU 回调：释放被移除的 Router Alert 套接字链节点，依次释放其持有的 sock 引用和节点内存。
// 名称：ip_ra_destroy_rcu
// 地址：0xc0657864
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_ra_destroy_rcu(int param_1)

{
  bool bVar1;
  _STACK *p_Var2;
  int iVar3;
  _STACK *p_Var4;

  p_Var2 = *(_STACK **)(param_1 + -4);
  p_Var4 = p_Var2 + 5;
  HintPreloadData(p_Var4);
  do {
    ExclusiveAccess(p_Var4);
    iVar3 = p_Var4->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var4);
  } while (!bVar1);
  p_Var4->num = iVar3;
  if (iVar3 == 0) {
    sk_free(p_Var2);
    kfree(param_1 + -0xc);
    return;
  }
  kfree(param_1 + -0xc);
  return;
}
