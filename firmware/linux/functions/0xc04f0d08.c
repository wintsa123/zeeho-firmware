// 功能：释放 yaffs_obj：校验对象已脱离目录且无 inode 反向引用；若仍有 inode 挂接则置延迟释放标志返回；否则从对象哈希桶摘链、更新桶计数，yaffs_free_raw_obj 归还原始对象并递减对象计数。
// 名称：yaffs_free_obj
// 地址：0xc04f0d08
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_free_obj(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f0d9a);
    (*pcVar1)();
  }
  iVar6 = *(int *)(param_1 + 8);
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075b804,param_1,*(undefined4 *)(param_1 + 0x60));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f0d98);
    (*pcVar1)();
  }
  if ((int *)(param_1 + 0x20) != *(int **)(param_1 + 0x20)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f0d96);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 2;
    return;
  }
  iVar3 = param_1 + 0xc;
  if (iVar3 != *(int *)(param_1 + 0xc)) {
    iVar8 = *(int *)(param_1 + 8);
    iVar7 = *(int *)(param_1 + 0xc);
    piVar2 = *(int **)(param_1 + 0x10);
    *(int **)(iVar7 + 4) = piVar2;
    *piVar2 = iVar7;
    uVar4 = *(uint *)(param_1 + 0x30);
    *(int *)(param_1 + 0xc) = iVar3;
    *(int *)(param_1 + 0x10) = iVar3;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    uVar5 = uVar4 & 0xff;
    if (-1 < (int)-uVar4) {
      uVar5 = -(-uVar4 & 0xff);
    }
    iVar8 = uVar5 * 0xc + iVar8;
    *(int *)(iVar8 + 0x174) = *(int *)(iVar8 + 0x174) + -1;
  }
  yaffs_free_raw_obj(iVar6);
  *(undefined4 *)(iVar6 + 0x138) = 0;
  *(int *)(iVar6 + 0x160) = *(int *)(iVar6 + 0x160) + -1;
  return;
}
