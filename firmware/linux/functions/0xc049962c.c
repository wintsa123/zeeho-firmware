// 功能：释放 page_get_link 取得的页：取 page 私有数据后调用 __put_page 归还页引用，用作 symlink get_link 回调。
// 名称：page_put_link
// 地址：0xc049962c
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_put_link(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    param_1 = *(int *)(param_1 + 0x14) + -1;
  }
  piVar3 = (int *)(param_1 + 0x10);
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
