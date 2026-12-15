// 功能：计算 YAFFS1 标签 ECC：对 8 字节标签逐位异或生成校验值，保留原高 2 位后写入标签 +6 处的 ECC 字段。
// 名称：yaffs_calc_tags_ecc
// 地址：0xc04f6830
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_calc_tags_ecc(int param_1)

{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;

  pbVar7 = (byte *)(param_1 + -1);
  uVar1 = *(ushort *)(param_1 + 6);
  uVar2 = 8;
  uVar6 = 0;
  *(ushort *)(param_1 + 6) = uVar1 & 0xc003;
  do {
    pbVar7 = pbVar7 + 1;
    bVar3 = 1;
    uVar5 = uVar2 - 8;
    do {
      uVar4 = uVar5;
      uVar5 = uVar4 + 1;
      if ((*pbVar7 & bVar3) != 0) {
        uVar6 = uVar6 ^ uVar5;
      }
      bVar3 = bVar3 << 1;
    } while (uVar5 != uVar2);
    uVar2 = uVar4 + 9;
  } while (uVar5 != 0x40);
  *(ushort *)(param_1 + 6) = uVar1 & 0xc003 | (ushort)((uVar6 & 0xfff) << 2);
  return;
}
