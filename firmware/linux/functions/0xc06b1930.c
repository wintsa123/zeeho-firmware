// 功能：递减IPv6组播组成员引用计数并在归零时释放：对成员计数做原子递减，归零后释放其持有的inet6_dev引用，并在设备引用也归零时调用in6_dev_finish_destroy与kfree。
// 名称：ma_put
// 地址：0xc06b1930
// 组件：Linux
// 反编译器：Ghidra 12.2

void ma_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x50);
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
  piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x74);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    in6_dev_finish_destroy();
    kfree(param_1);
    return;
  }
  kfree(param_1);
  return;
}
