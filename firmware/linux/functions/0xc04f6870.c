// 功能：校验并纠正 YAFFS1 标签 ECC：重新计算标签 ECC 与存储值比较，一致返回 1；差异为单比特可纠正则翻转对应标签位并重算返回 1；多比特差异返回 -1。
// 名称：yaffs_check_tags_ecc
// 地址：0xc04f6870
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_check_tags_ecc(int param_1)

{
  ushort uVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;

  uVar1 = *(ushort *)(param_1 + 6);
  pbVar2 = (byte *)(param_1 + -1);
  uVar3 = 8;
  uVar7 = 0;
  *(ushort *)(param_1 + 6) = uVar1 & 0xc003;
  pbVar8 = pbVar2;
  do {
    pbVar8 = pbVar8 + 1;
    bVar4 = 1;
    uVar5 = uVar3 - 8;
    do {
      uVar6 = uVar5;
      uVar5 = uVar6 + 1;
      if ((*pbVar8 & bVar4) != 0) {
        uVar7 = uVar7 ^ uVar5;
      }
      bVar4 = bVar4 << 1;
    } while (uVar5 != uVar3);
    uVar3 = uVar6 + 9;
  } while (uVar5 != 0x40);
  uVar5 = (uVar1 & 0x3fff) >> 2 ^ uVar7 & 0xfff;
  uVar3 = uVar5 - 1;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xc003 | (ushort)((uVar7 & 0xfff) << 2);
  if (0x3f < uVar3) {
    return -(uint)(uVar5 != 0);
  }
  uVar7 = 8;
  uVar5 = 0;
  *(byte *)(param_1 + (uVar3 >> 3)) = *(byte *)(param_1 + (uVar3 >> 3)) ^ (byte)(1 << (uVar3 & 7));
  uVar1 = *(ushort *)(param_1 + 6);
  *(ushort *)(param_1 + 6) = uVar1 & 0xc003;
  do {
    pbVar2 = pbVar2 + 1;
    bVar4 = 1;
    uVar3 = uVar7 - 8;
    do {
      uVar6 = uVar3;
      uVar3 = uVar6 + 1;
      if ((*pbVar2 & bVar4) != 0) {
        uVar5 = uVar5 ^ uVar3;
      }
      bVar4 = bVar4 << 1;
    } while (uVar3 != uVar7);
    uVar7 = uVar6 + 9;
  } while (uVar3 != 0x40);
  *(ushort *)(param_1 + 6) = uVar1 & 0xc003 | (ushort)((uVar5 & 0xfff) << 2);
  return 1;
}
