// 功能：释放 mempool 的页型元素：递减复合页引用计数，归零时按 cold 参数选择 free_hot_cold_page 或 __free_pages_ok 归还页。
// 名称：mempool_free_pages
// 地址：0xc0464050
// 组件：Linux
// 反编译器：Ghidra 12.2

void mempool_free_pages(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  if (param_2 == 0) {
    free_hot_cold_page();
    return;
  }
  __free_pages_ok();
  return;
}
