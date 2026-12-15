// 功能：遍历 YAFFS 设备全部数据块，逐块调用 yaffs_verify_blk 核对块状态，并检查块结构中的状态字节与空闲/已分配计数是否一致，调试模式下用 printk 报告异常。
// 名称：yaffs_verify_blocks
// 地址：0xc04fa404
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_blocks(int param_1)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int aiStack_40 [10];

  if ((DAT_c081a3c0 & 0x50000) == 0) {
    return;
  }
  __memzero(aiStack_40,0x28);
  uVar5 = *(uint *)(param_1 + 0xf4);
  uVar4 = *(uint *)(param_1 + 0xf8);
  if (uVar4 < uVar5) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    uVar6 = uVar5;
    while( true ) {
      if (((int)uVar6 < (int)uVar5) || ((int)uVar4 < (int)uVar6)) {
        if ((int)(DAT_c081a3c0 << 1) < 0) {
          printk(&DAT_c075b090,uVar6);
        }
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04fa522);
        (*pcVar1)();
      }
      iVar7 = *(int *)(param_1 + 0x13c) + (uVar6 - uVar5) * 8;
      yaffs_verify_blk(param_1,iVar7,uVar6);
      bVar2 = *(byte *)(iVar7 + 2);
      bVar3 = bVar2 >> 4;
      if (bVar2 < 0xa0) {
        aiStack_40[bVar3] = aiStack_40[bVar3] + 1;
      }
      else {
        iVar8 = iVar8 + 1;
      }
      uVar4 = *(uint *)(param_1 + 0xf8);
      if (uVar4 < uVar6 + 1) break;
      uVar5 = *(uint *)(param_1 + 0xf4);
      uVar6 = uVar6 + 1;
    }
  }
  uVar5 = 0;
  if ((DAT_c081a3c0 & 0x10000) != 0) {
    printk(&DAT_c075d698);
    uVar5 = 0;
    if ((DAT_c081a3c0 & 0x10000) != 0) {
      printk(&DAT_c075d6b0,iVar8);
      if (1 < (uint)aiStack_40[4]) {
        uVar5 = 0;
        if ((DAT_c081a3c0 & 0x10000) == 0) goto LAB_c04fa48c;
        printk(&DAT_c075d6d8);
      }
      uVar5 = DAT_c081a3c0 & 0x10000;
    }
  }
LAB_c04fa48c:
  iVar8 = 0;
  while( true ) {
    if (uVar5 != 0) {
      printk(&DAT_c075d700,*(undefined4 *)(&DAT_c06dd2dc + iVar8 * 4),aiStack_40[iVar8]);
    }
    iVar8 = iVar8 + 1;
    if (iVar8 == 10) break;
    uVar5 = DAT_c081a3c0 & 0x10000;
  }
  if (*(int *)(param_1 + 0x118) != aiStack_40[7]) {
    if (-1 < (int)(DAT_c081a3c0 << 0xf)) {
      if (aiStack_40[3] != *(int *)(param_1 + 0x14c)) {
        return;
      }
      goto LAB_c04fa4ce;
    }
    printk(&DAT_c075d718);
  }
  if (*(int *)(param_1 + 0x14c) != aiStack_40[3]) {
    if (-1 < (int)(DAT_c081a3c0 << 0xf)) {
      return;
    }
    printk(&DAT_c075d750);
  }
LAB_c04fa4ce:
  if ((1 < (uint)aiStack_40[8]) && ((int)(DAT_c081a3c0 << 0xf) < 0)) {
    printk(&DAT_c075d784);
  }
  return;
}
