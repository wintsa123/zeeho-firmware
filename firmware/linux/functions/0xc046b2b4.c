// 功能：读取 kernel_pages。
// 名称：get_kernel_pages
// 地址：0xc046b2b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_kernel_pages(int param_1,int param_2,int *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_2 < 1) {
    iVar3 = 0;
  }
  else {
    piVar4 = (int *)(param_4 + -4);
    iVar3 = 0;
    do {
      iVar2 = *(int *)(param_1 + 4 + iVar3 * 8);
      if (iVar2 != 0x1000) {
        warn_slowpath_null("mm/swap.c",0x90,param_3,iVar2,param_4);
        return iVar3;
      }
      iVar2 = _DAT_c08424f8 + (*(int *)(param_1 + iVar3 * 8) + 0x40000000U >> 0xc) * 0x20;
      piVar4 = piVar4 + 1;
      *piVar4 = iVar2;
      if ((*(uint *)(iVar2 + 0x14) & 1) != 0) {
        iVar2 = *(uint *)(iVar2 + 0x14) - 1;
      }
      param_3 = (int *)(iVar2 + 0x10);
      HintPreloadData(param_3);
      do {
        ExclusiveAccess(param_3);
        bVar1 = (bool)hasExclusiveAccess(param_3);
      } while (!bVar1);
      *param_3 = *param_3 + 1;
      iVar3 = iVar3 + 1;
    } while (param_2 != iVar3);
  }
  return iVar3;
}
