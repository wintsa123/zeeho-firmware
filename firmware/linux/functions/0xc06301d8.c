// 功能：清理并释放邻居：调用协议/表的释放回调，发送 RTM_DELNEIGH(29) 删除通知，再递减邻居引用计数，归零时调用 neigh_destroy。
// 名称：neigh_cleanup_and_release
// 地址：0xc06301d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_cleanup_and_release(int param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;

  pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x10);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)();
  }
  __neigh_notify(param_1,0x1d,0);
  piVar4 = (int *)(param_1 + 0x14);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    neigh_destroy(param_1);
    return;
  }
  return;
}
