// 功能：释放 socket 分散/聚集缓存中第 param_2 个页片段：减少该页的引用计数，计数归零时把页归还页分配器。
// 名称：sock_spd_release
// 地址：0xc061b64c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_spd_release(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(*param_1 + param_2 * 4);
  if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
    iVar2 = *(int *)(iVar2 + 0x14) + -1;
  }
  piVar3 = (int *)(iVar2 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_page();
    return;
  }
  return;
}
