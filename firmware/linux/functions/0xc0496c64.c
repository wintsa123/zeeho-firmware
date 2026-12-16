// 功能：移除 arg_zero。
// 名称：remove_arg_zero
// 地址：0xc0496c64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 remove_arg_zero(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int aiStack_24 [2];

  if (*(int *)(param_1 + 0xa8) != 0) {
    uVar4 = (uint)&uStack_38 & 0xffffe000;
    do {
      uStack_30 = 0;
      uVar3 = *(uint *)(param_1 + 0x8c) & 0xfff;
      uStack_38 = 0x10;
      piStack_34 = aiStack_24;
      iVar2 = get_user_pages_remote
                        (*(undefined4 *)(uVar4 + 0xc),*(undefined4 *)(param_1 + 0x88),
                         *(uint *)(param_1 + 0x8c),1);
      iVar1 = aiStack_24[0];
      if ((iVar2 < 1) || (aiStack_24[0] == 0)) {
        return 0xfffffff2;
      }
      *(int *)(*(int *)(uVar4 + 0xc) + 0x468) = *(int *)(*(int *)(uVar4 + 0xc) + 0x468) + 1;
      iVar2 = aiStack_24[0] - _DAT_c08424f8;
      do {
        if (*(char *)((iVar2 >> 5) * 0x1000 + 0x7f000000 + uVar3) == '\0') break;
        uVar3 = uVar3 + 1;
        *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
      } while (uVar3 != 0x1000);
      *(int *)(*(int *)(uVar4 + 0xc) + 0x468) = *(int *)(*(int *)(uVar4 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar4 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      put_arg_page(iVar1);
    } while (uVar3 == 0x1000);
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
  }
  return 0;
}
