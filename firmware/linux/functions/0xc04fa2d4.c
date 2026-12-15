// 功能：调试校验块结构：检查块状态合法性并把块内 chunk 位图计数与块结构记录的使用数/总数比较，发现不一致时按调试开关通过 printk 输出。
// 名称：yaffs_verify_blk
// 地址：0xc04fa2d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_blk(int param_1,ushort *param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  if ((DAT_c081a3c0 & 0x50000) == 0) {
    return;
  }
  bVar1 = (byte)param_2[1];
  if (bVar1 < 0xa0) {
LAB_c04fa2f8:
    if (2 < bVar1 >> 4) goto LAB_c04fa31c;
    if ((int)(DAT_c081a3c0 << 0xf) < 0) {
      printk(&DAT_c075d590,param_3,*(undefined4 *)(&DAT_c06dd2dc + (uint)(bVar1 >> 4) * 4));
      goto LAB_c04fa31c;
    }
    iVar4 = (*(int *)param_2 << 0xc) >> 0x16;
    if (iVar4 < 0) goto LAB_c04fa358;
    uVar5 = (int)((uint)*param_2 << 0x16) >> 0x16;
    uVar6 = iVar4 - uVar5;
LAB_c04fa330:
    iVar3 = *(int *)(param_1 + 0xc);
    uVar2 = uVar5 >> 0x1f;
    if (iVar3 < iVar4) {
      uVar2 = 1;
    }
    if (iVar3 < (int)uVar5) {
      uVar2 = 1;
    }
    uVar2 = uVar2 | uVar6 >> 0x1f;
    if (iVar3 < (int)uVar6) {
      uVar2 = 1;
    }
    if (uVar2 == 0) goto LAB_c04fa358;
  }
  else {
    if ((int)(DAT_c081a3c0 << 0xf) < 0) {
      printk(&DAT_c075d564,param_3);
      bVar1 = (byte)param_2[1];
      goto LAB_c04fa2f8;
    }
LAB_c04fa31c:
    iVar4 = (*(int *)param_2 << 0xc) >> 0x16;
    uVar5 = (int)((uint)*param_2 << 0x16) >> 0x16;
    if (-1 < iVar4) {
      uVar6 = iVar4 - uVar5;
      goto LAB_c04fa330;
    }
  }
  if ((int)(DAT_c081a3c0 << 0xf) < 0) {
    printk(&DAT_c075d5b8,param_3);
  }
LAB_c04fa358:
  iVar4 = yaffs_count_chunk_bits(param_1,param_3);
  iVar3 = (*(int *)param_2 << 0xc) >> 0x16;
  if ((iVar4 == iVar3) || (-1 < (int)(DAT_c081a3c0 << 0xf))) {
    return;
  }
  printk(&DAT_c075d604,param_3,iVar3,iVar4);
  return;
}
