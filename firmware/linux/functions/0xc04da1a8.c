// 功能：填写 FAT statfs：调用 fat_count_free_clusters 统计空闲簇并换算块数、总块数和文件节点上限。
// 名称：fat_statfs
// 地址：0xc04da1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_statfs(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  iVar1 = *(int *)(param_1 + 0x5c);
  iVar5 = *(int *)(iVar1 + 600);
  uVar4 = **(uint **)(iVar1 + 0x6c);
  if ((*(int *)(iVar5 + 0x50) == -1) || (*(int *)(iVar5 + 0x54) == 0)) {
    iVar1 = fat_count_free_clusters();
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  uVar3 = 0x5fa;
  *param_2 = *(undefined4 *)(iVar1 + 0x3c);
  param_2[1] = *(undefined4 *)(iVar5 + 4);
  iVar1 = *(int *)(iVar5 + 0x1c);
  param_2[3] = 0;
  param_2[2] = iVar1 + -2;
  param_2[4] = *(undefined4 *)(iVar5 + 0x50);
  param_2[5] = 0;
  uVar2 = *(undefined4 *)(iVar5 + 0x50);
  param_2[7] = 0;
  param_2[0xd] = 0;
  param_2[6] = uVar2;
  param_2[0xc] = uVar4 & 0xff | (uVar4 & 0xfff00) << 0xc | (uVar4 >> 0x14) << 8;
  if ((*(byte *)(iVar5 + 0x78) & 0x10) == 0) {
    uVar3 = 0x48;
  }
  param_2[0xe] = uVar3;
  return 0;
}
