// 功能：查找需要刷新的块：YAFFS2 下依据 dev+0x3c 刷新计数与阈值，扫描状态为 0x50 的块取最小序列号块返回，否则返回 0。
// 名称：yaffs2_find_refresh_block
// 地址：0xc04f851c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs2_find_refresh_block(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  if ((*(int *)(param_1 + 0x34) != 0) && (iVar5 = *(int *)(param_1 + 0x3c), 9 < iVar5)) {
    if (iVar5 < *(int *)(param_1 + 0xe20)) {
      *(int *)(param_1 + 0xe20) = iVar5;
    }
    else if (*(int *)(param_1 + 0xe20) < 1) {
      uVar4 = *(uint *)(param_1 + 0xf8);
      iVar8 = *(int *)(param_1 + 0x13c);
      iVar3 = *(int *)(param_1 + 0xe84) + 1;
      *(int *)(param_1 + 0xe20) = iVar5;
      *(int *)(param_1 + 0xe84) = iVar3;
      if (*(uint *)(param_1 + 0xf4) <= uVar4) {
        uVar6 = 0;
        uVar2 = *(uint *)(param_1 + 0xf4);
        uVar9 = 0;
        do {
          while ((uVar7 = uVar2, (*(byte *)(iVar8 + 2) & 0xf0) != 0x50 ||
                 ((puVar1 = (uint *)(iVar8 + 4), uVar9 != 0 && (uVar6 <= *puVar1))))) {
            iVar8 = iVar8 + 8;
            uVar2 = uVar7 + 1;
            if (uVar4 < uVar7 + 1) goto LAB_c04f8588;
          }
          iVar8 = iVar8 + 8;
          uVar6 = *puVar1;
          uVar2 = uVar7 + 1;
          uVar9 = uVar7;
        } while (uVar7 + 1 <= uVar4);
LAB_c04f8588:
        if (uVar9 != 0) {
          if (DAT_c081a3c0 << 0x19 < 0) {
            printk(&DAT_c075ce34,iVar3,uVar9);
            return uVar9;
          }
          return uVar9;
        }
      }
    }
  }
  return 0;
}
