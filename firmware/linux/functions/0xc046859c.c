// 功能：检查是否具有 unmovable_pages。
// 名称：has_unmovable_pages
// 地址：0xc046859c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 has_unmovable_pages(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (param_1 - *(int *)(param_1 + 0x18) == 0x2e0) {
    return 0;
  }
  iVar4 = (int)param_2 - _DAT_c08424f8 >> 5;
  uVar2 = iVar4 - ((&DAT_c0833edc)[(*param_2 >> 0x1f) * -0xb8] & 0xfffffc00);
  uVar2 = *(uint *)((&DAT_c0833ed8)[(*param_2 >> 0x1f) * -0xb8] + (uVar2 >> 0xd) * 4) >>
          ((uVar2 >> 10 & 7) * -4 + 0x1d & 0xff) & 7;
  if (uVar2 == 1 || uVar2 == 4) {
    return 0;
  }
  uVar1 = 0;
  uVar2 = uVar1;
  do {
    while (piVar3 = (int *)(_DAT_c08424f8 + (iVar4 + uVar1) * 0x20), piVar3[4] != 0) {
      if ((piVar3[5] & 1U) != 0) {
        piVar3 = (int *)(piVar3[5] - 1);
      }
      if (-1 < *piVar3 << 0x1a) {
        uVar2 = uVar2 + 1;
      }
      if (param_3 < uVar2) {
        return 1;
      }
LAB_c0468630:
      uVar1 = uVar1 + 1;
      if (0x3ff < uVar1) {
        return 0;
      }
    }
    if (piVar3[3] != -0x80) goto LAB_c0468630;
    uVar1 = uVar1 + (1 << (piVar3[7] & 0xffU));
    if (0x3ff < uVar1) {
      return 0;
    }
  } while( true );
}
