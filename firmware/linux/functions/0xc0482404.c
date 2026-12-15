// 功能：获取匿名页的 anon_vma 引用：由 page->mapping 去除 PAGE_MAPPING_ANON 低位得到 anon_vma，atomic_inc_not_zero 增加引用并二次确认页仍映射，非匿名/未映射返回 NULL。
// 名称：page_get_anon_vma
// 地址：0xc0482404
// 组件：Linux
// 反编译器：Ghidra 12.2

int page_get_anon_vma(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  uVar3 = *(uint *)(param_1 + 4);
  if (((uVar3 & 3) == 1) && (iVar2 = page_mapped(), iVar2 != 0)) {
    piVar4 = (int *)(uVar3 + 0xf);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      if (iVar2 == 0) goto LAB_c0482448;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + 1;
LAB_c0482448:
    if (iVar2 != 0) {
      iVar2 = page_mapped(param_1);
      if (iVar2 != 0) {
        return uVar3 - 1;
      }
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        __put_anon_vma(uVar3 - 1);
        return 0;
      }
      return 0;
    }
  }
  return 0;
}
