// 功能：计算并填写 SquashFS 的 statfs：魔数 "hsqs"、块大小、总块数/空闲块、文件数和文件名长度限制。
// 名称：squashfs_statfs
// 地址：0xc04d4220
// 组件：Linux
// 反编译器：Ghidra 12.2

void squashfs_statfs(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;

  iVar6 = *(int *)(*(int *)(param_1 + 0x5c) + 600);
  uVar1 = **(uint **)(*(int *)(param_1 + 0x5c) + 0x6c);
  *param_2 = 0x73717368;
  param_2[1] = *(undefined4 *)(iVar6 + 0x58);
  uVar5 = (uint)*(ushort *)(iVar6 + 0x5c);
  iVar2 = *(int *)(iVar6 + 100) + -1 + (uint)(*(int *)(iVar6 + 0x60) != 0);
  uVar7 = uVar5 - 0x20;
  bVar8 = -1 < (int)uVar7;
  if (bVar8) {
    uVar7 = iVar2 >> (uVar7 & 0xff);
  }
  uVar4 = *(int *)(iVar6 + 0x60) - 1U >> (uVar5 & 0xff) | iVar2 << (0x20 - uVar5 & 0xff);
  if (bVar8) {
    uVar4 = uVar4 | uVar7;
  }
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[2] = uVar4 + 1;
  param_2[3] = (iVar2 >> (uVar5 & 0xff)) + (uint)(0xfffffffe < uVar4);
  param_2[4] = 0;
  param_2[5] = 0;
  uVar3 = *(undefined4 *)(iVar6 + 0x68);
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = (uVar1 & 0xfff00) << 0xc | (uVar1 >> 0x14) << 8 | uVar1 & 0xff;
  param_2[8] = uVar3;
  param_2[9] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0x100;
  return;
}
