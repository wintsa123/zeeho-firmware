// 功能：查询 swap entry 的真实引用计数：swap_info_get 后读 swap_map[offset]；若最高位为续计数标志，则沿后续 slot 循环累加（每级 count*63）直到结束，返回计数。
// 名称：swp_swapcount
// 地址：0xc0487d1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint swp_swapcount(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_30 [4];
  uint uStack_2c;

  iVar1 = swap_info_get();
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar2 = (uint)*(byte *)(*(int *)(iVar1 + 0x38) + (param_1 & 0x1ffffff));
    uVar3 = uVar2 & 0xbf;
    if ((int)(uVar2 << 0x18) < 0) {
      iVar1 = vmalloc_to_page(*(int *)(iVar1 + 0x38) + (param_1 & 0x1ffffff));
      uVar3 = uVar2 & 0x3f;
      iVar4 = 0x3f;
      uVar2 = (uint)auStack_30 & 0xffffe000;
      do {
        iVar1 = *(int *)(iVar1 + 0x14) + -0x14;
        *(int *)(*(int *)(uVar2 + 0xc) + 0x468) = *(int *)(*(int *)(uVar2 + 0xc) + 0x468) + 1;
        uStack_2c = (uint)*(byte *)((iVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 +
                                   (param_1 & 0xfff));
        *(int *)(*(int *)(uVar2 + 0xc) + 0x468) = *(int *)(*(int *)(uVar2 + 0xc) + 0x468) + -1;
        if (*(int *)(*(int *)(uVar2 + 0xc) + 0x468) < 0) {
          warn_slowpath_null("include/linux/uaccess.h",0x12);
        }
        uVar3 = iVar4 * (uStack_2c & 0xffffff7f) + uVar3;
        iVar4 = iVar4 << 7;
      } while ((int)(uStack_2c << 0x18) < 0);
    }
  }
  return uVar3;
}
