// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02fb94bc、DAT_ram_02fb94b4，包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：FUN_ram_02e65160
// 地址：0x2e65160
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e65160(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  byte local_18 [5];
  byte abStack_13 [7];

  uVar13 = (8 - (param_2[2] & 7)) +
           ((uint)param_2[2] << 1 | (uint)param_2[3] << 9 | (uint)param_2[4] << 0x11);
  uVar18 = *param_2 | 0x100;
  uVar14 = uVar13 & 0xff;
  uVar16 = (uint)param_2[1];
  iVar11 = 8;
  uVar10 = 0;
  do {
    iVar11 = iVar11 + -1;
    uVar10 = uVar14 & 1 | uVar10 << 1;
    uVar14 = uVar14 >> 1;
  } while (iVar11 != 0);
  uVar14 = uVar13 >> 8 & 0xff;
  iVar11 = 8;
  uVar15 = 0;
  do {
    iVar11 = iVar11 + -1;
    uVar15 = uVar14 & 1 | uVar15 << 1;
    uVar14 = uVar14 >> 1;
  } while (iVar11 != 0);
  uVar12 = uVar13 >> 0x10 & 0xff;
  iVar11 = 8;
  uVar14 = 0;
  do {
    iVar11 = iVar11 + -1;
    uVar14 = uVar12 & 1 | uVar14 << 1;
    uVar12 = uVar12 >> 1;
  } while (iVar11 != 0);
  uVar13 = uVar13 >> 0x18;
  iVar11 = 8;
  uVar12 = 0;
  do {
    iVar11 = iVar11 + -1;
    uVar12 = uVar13 & 1 | uVar12 << 1;
    uVar13 = uVar13 >> 1;
  } while (iVar11 != 0);
  uVar12 = uVar15 << 0x10 | uVar10 << 0x18 | uVar14 << 8 | uVar12;
  pbVar19 = local_18;
  uVar10 = 0;
  do {
    uVar14 = (uint)(byte)((&DAT_ram_02fb94bc)[uVar16] ^ (&DAT_ram_02fb94b4)[uVar18 & 7]);
    uVar16 = uVar18 >> 1;
    iVar11 = 8;
    uVar18 = uVar14 ^ (uVar18 & 1) << 8;
    uVar13 = 0;
    do {
      uVar17 = uVar14 & 1;
      uVar15 = uVar13 << 1;
      iVar11 = iVar11 + -1;
      uVar13 = uVar17 | uVar15;
      uVar14 = uVar14 >> 1;
    } while (iVar11 != 0);
    uVar13 = (uVar12 ^ ((uVar12 >> 8 ^ uVar12) >> 1 ^ uVar12) >> 3) >> 7;
    uVar10 = (uVar17 | uVar15 & 0xff) + ((param_3 ^ uVar13) & 0xff) + uVar10;
    *pbVar19 = (byte)uVar10;
    pbVar19 = pbVar19 + 1;
    uVar12 = uVar13 << 0x18 | uVar12 >> 8;
    uVar10 = uVar10 >> 8;
  } while (pbVar19 != abStack_13);
  bVar5 = param_1[3] ^ local_18[4] ^ (&DAT_ram_02fb95bc)[param_1[4]];
  bVar6 = param_1[2] ^ local_18[3] ^ (&DAT_ram_02fb95bc)[param_1[3]];
  bVar7 = param_1[1] ^ local_18[2] ^ (&DAT_ram_02fb95bc)[param_1[2]];
  bVar8 = *param_1 ^ local_18[1] ^ (&DAT_ram_02fb95bc)[param_1[1]];
  bVar9 = bVar5 ^ local_18[0] ^ (&DAT_ram_02fb95bc)[*param_1];
  bVar1 = (&DAT_ram_02fb95bc)[bVar6];
  bVar2 = (&DAT_ram_02fb95bc)[bVar7];
  bVar3 = (&DAT_ram_02fb95bc)[bVar8];
  bVar4 = (&DAT_ram_02fb95bc)[bVar9];
  param_1[4] = bVar6 ^ local_18[4] ^ (&DAT_ram_02fb95bc)[bVar5];
  param_1[3] = bVar7 ^ local_18[3] ^ bVar1;
  param_1[2] = bVar8 ^ local_18[2] ^ bVar2;
  param_1[1] = bVar9 ^ local_18[1] ^ bVar3;
  *param_1 = local_18[0] ^ bVar4;
  return;
}
