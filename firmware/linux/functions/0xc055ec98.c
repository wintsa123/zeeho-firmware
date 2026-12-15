// 功能：更新 user_maps。
// 名称：update_user_maps
// 地址：0xc055ec98
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_user_maps(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar3 = 0;
  do {
    iVar1 = vc_cons_allocated(iVar3);
    iVar2 = iVar3 * 0x14;
    iVar3 = iVar3 + 1;
    if (iVar1 != 0) {
      iVar1 = **(int **)(*(int *)(&DAT_c0848738 + iVar2) + 500);
      if (iVar1 != 0 && iVar1 != iVar4) {
        set_inverse_transl(*(int *)(&DAT_c0848738 + iVar2),iVar1,3);
        set_inverse_trans_unicode_constprop_0(iVar1);
        iVar4 = iVar1;
      }
    }
  } while (iVar3 != 0x3f);
  return;
}
