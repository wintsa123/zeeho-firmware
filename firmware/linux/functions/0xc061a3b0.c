// 功能：轻量 skb 写释放：仅从 sk_wmem_alloc 扣减 truesize，归零时调用 __sk_free 释放 socket。
// 名称：__sock_wfree
// 地址：0xc061a3b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sock_wfree(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(*(int *)(param_1 + 0x10) + 200);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3 - *(int *)(param_1 + 0xac);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2;
  if (iVar2 == 0) {
    __sk_free();
    return;
  }
  return;
}
