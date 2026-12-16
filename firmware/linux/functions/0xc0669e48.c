// 功能：为 TCP 发送 skb 强制记账内存：当现有预分配额度不足时按页向上取整增加 sk_forward_alloc，并把新增页数计入协议内存的 forward_alloc。
// 名称：sk_forced_mem_schedule
// 地址：0xc0669e48
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_forced_mem_schedule(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x98) < param_2) {
    iVar2 = param_2 + 0xfff >> 0xc;
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + iVar2 * 0x1000;
    piVar3 = *(int **)(*(int *)(param_1 + 0x20) + 0x5c);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + iVar2;
  }
  return;
}
