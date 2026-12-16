// 功能：安全释放 skb：空指针直接返回，否则递减 skb->users 引用计数，只有计数减至 0 时才调用 skb_release_all 释放资源并归还控制块。
// 名称：kfree_skb
// 地址：0xc061b768
// 组件：Linux
// 反编译器：Ghidra 12.2

void kfree_skb(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xb0) != 1) {
    piVar3 = (int *)(param_1 + 0xb0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  skb_release_all(param_1);
  kfree_skbmem(param_1);
  return;
}
