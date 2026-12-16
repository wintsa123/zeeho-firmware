// 功能：释放 skb 时归还其占用的套接字接收内存：对 skb->sk 的 sk_rmem_alloc 原子减去 skb->truesize，保证接收缓冲记账准确。
// 名称：sock_rmem_free
// 地址：0xc061b0e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_rmem_free(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x88);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 - *(int *)(param_1 + 0xac);
  return;
}
