// 功能：增加 netfilter 队列条目持有的引用：对入/出网络设备各递增一次引用计数，对关联 socket 原子递增 sk_refcnt。
// 名称：nf_queue_entry_get_refs
// 地址：0xc064a698
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_queue_entry_get_refs(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x1c) != 0) {
    disableIRQinterrupts();
    piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + 0x29c);
    *piVar2 = *piVar2 + 1;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    disableIRQinterrupts();
    piVar2 = *(int **)(*(int *)(param_1 + 0x20) + 0x29c);
    *piVar2 = *piVar2 + 1;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x24) + 100);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}
