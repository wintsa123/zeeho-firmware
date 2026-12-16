// 功能：skb 接收释放回调：减少 sk_rmem_alloc 中的 truesize，累计 sk_forward_alloc 超过 2MB 时调用 __sk_mem_reclaim 回收 1MB。
// 名称：sock_rfree
// 地址：0xc061830c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_rfree(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0xac);
  piVar2 = (int *)(iVar4 + 0x88);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 - iVar3;
  if ((*(int *)(*(int *)(iVar4 + 0x20) + 0x5c) == 0) ||
     (iVar3 = iVar3 + *(int *)(iVar4 + 0x98), *(int *)(iVar4 + 0x98) = iVar3, iVar3 < 0x200000)) {
    return;
  }
  __sk_mem_reclaim(iVar4,0x100000);
  return;
}
