// 功能：socket 引用释放的 skb destructor：对 skb->sk 的引用计数递减，归零时调用 sk_free 释放 socket。
// 名称：sock_efree
// 地址：0xc0619fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_efree(int param_1)

{
  bool bVar1;
  _STACK *p_Var2;
  int iVar3;
  _STACK *p_Var4;

  p_Var2 = *(_STACK **)(param_1 + 0x10);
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
    return;
  }
  return;
}
