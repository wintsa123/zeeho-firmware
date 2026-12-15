// 功能：释放传入 skb 并递减 netlink socket 引用计数，归零时 sk_free；用于发送路径取消 skb 挂接。
// 名称：netlink_detachskb
// 地址：0xc06485d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_detachskb(_STACK *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  _STACK *p_Var3;

  kfree_skb(param_2);
  p_Var3 = param_1 + 5;
  HintPreloadData(p_Var3);
  do {
    ExclusiveAccess(p_Var3);
    iVar2 = p_Var3->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var3);
  } while (!bVar1);
  p_Var3->num = iVar2;
  if (iVar2 == 0) {
    sk_free(param_1);
    return;
  }
  return;
}
