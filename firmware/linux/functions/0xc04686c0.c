// 功能：释放连续 PFN 范围的页，逐页 __free_pages，若页仍被占用则打印 “%d pages are still in use!” 告警。
// 名称：free_contig_range
// 地址：0xc04686c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_contig_range(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 0) {
    return;
  }
  iVar4 = 0;
  iVar2 = param_1;
  do {
    iVar3 = iVar2 + 1;
    iVar1 = _DAT_c08424f8 + iVar2 * 0x20;
    iVar2 = iVar1;
    if (*(int *)(iVar1 + 0x14) << 0x1f < 0) {
      iVar2 = *(int *)(iVar1 + 0x14) + -1;
    }
    if (*(int *)(iVar2 + 0x10) != 1) {
      iVar4 = iVar4 + 1;
    }
    __free_pages(iVar1,0);
    iVar2 = iVar3;
  } while (iVar3 != param_1 + param_2);
  if (iVar4 == 0) {
    return;
  }
  warn_slowpath_fmt("mm/page_alloc.c",0x1ceb,"%d pages are still in use!\n",iVar4);
  return;
}
