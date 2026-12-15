// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1e1a8、0x3fff、0x1d670。
// 名称：FUN_ram_02dc7dcc
// 地址：0x2dc7dcc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc7dcc(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  int unaff_gp;

  iVar10 = *(int *)(unaff_gp + -0x1e1a8);
  uVar12 = param_1 >> 0x10;
  uVar2 = param_1 & 0x3fff;
  if (uVar12 < *(ushort *)(iVar10 + (uint)*(byte *)(iVar10 + 0x7d) * 2 + 0x8e)) {
    *(short *)(iVar10 + (uint)*(byte *)(iVar10 + 0x7d) * 2 + 0x8e) = (short)(param_1 >> 0x10);
  }
  if (*(ushort *)(iVar10 + (uint)*(byte *)(iVar10 + 0x7d) * 2 + 0x92) < uVar2) {
    *(short *)(iVar10 + (uint)*(byte *)(iVar10 + 0x7d) * 2 + 0x92) = (short)uVar2;
  }
  if (param_2 < *(ushort *)(iVar10 + (uint)*(byte *)(iVar10 + 0x7d) * 2 + 0x86)) {
    *(short *)(iVar10 + (uint)*(byte *)(iVar10 + 0x7d) * 2 + 0x86) = (short)param_2;
  }
  if (*(ushort *)(iVar10 + (uint)*(byte *)(iVar10 + 0x7d) * 2 + 0x8a) < param_3) {
    *(short *)(iVar10 + (uint)*(byte *)(iVar10 + 0x7d) * 2 + 0x8a) = (short)param_3;
  }
  *(uint *)(unaff_gp + 0x1d670) = param_4 >> 0xc & 0xf0 | param_4 & 0xf;
  *(uint *)(unaff_gp + 0x1d674) = param_4 >> 4 & 0xf | param_4 >> 0x10 & 0xf0;
  *(uint *)(unaff_gp + 0x1d678) = param_4 >> 8 & 0xf | param_4 >> 0x14 & 0xf0;
  *(uint *)(unaff_gp + 0x1d67c) = param_4 >> 0x18 & 0xf0 | param_4 >> 0xc & 0xf;
  uVar7 = (uint)*(ushort *)(iVar10 + 0x38);
  uVar7 = param_3 * ((int)param_3 < (int)uVar7) | uVar7 * ((int)uVar7 <= (int)param_3);
  uVar8 = (uint)*(ushort *)(iVar10 + 0x3c);
  if (uVar7 < param_2) {
    uVar7 = 0;
  }
  else {
    uVar7 = (uVar7 - param_2) + 1;
  }
  iVar3 = param_2 + *(int *)(unaff_gp + -0x1fd78) * (param_1 >> 0x10);
  uVar13 = *(int *)(unaff_gp + -0xa7c) + iVar3;
  uVar15 = 4 - (uVar13 & 3);
  if (uVar15 < uVar7) {
    uVar17 = uVar7 - uVar15 & 3;
    uVar5 = uVar7 - uVar15 >> 2;
  }
  else {
    uVar5 = 0;
    uVar17 = 0;
  }
  iVar6 = uVar5 * 4;
  iVar16 = unaff_gp + 0x1d670;
  iVar9 = (*(int *)(unaff_gp + -0x1fd78) - uVar7) + uVar15 + uVar17 + iVar6;
  pbVar11 = (byte *)(uVar13 + uVar15);
  puVar4 = (uint *)(iVar3 + uVar15 + *(int *)(iVar10 + (*(byte *)(iVar10 + 0x7d) + 0x1c) * 4));
  for (; puVar14 = (uint *)((int)puVar4 - uVar15),
      uVar12 <= (uVar2 * (uVar2 < uVar8) | uVar8 * (uVar8 <= uVar2)); uVar12 = uVar12 + 1 & 0xffff)
  {
    pbVar18 = pbVar11 + -uVar15;
    do {
      bVar1 = *pbVar18;
      pbVar18 = pbVar18 + 1;
      *(char *)puVar14 = (char)*(undefined4 *)(iVar16 + (uint)bVar1 * 4);
      puVar14 = (uint *)((int)puVar14 + 1);
    } while (puVar14 != puVar4);
    pbVar19 = pbVar11 + iVar6;
    puVar14 = puVar4;
    for (pbVar18 = pbVar11; pbVar18 != pbVar19; pbVar18 = pbVar18 + 4) {
      *puVar14 = *(int *)(iVar16 + (uint)pbVar18[2] * 4) << 0x10 |
                 *(int *)(iVar16 + (uint)pbVar18[1] * 4) << 8 |
                 *(uint *)(iVar16 + (uint)*pbVar18 * 4) |
                 *(int *)(iVar16 + (uint)pbVar18[3] * 4) << 0x18;
      puVar14 = puVar14 + 1;
    }
    for (puVar14 = puVar4 + uVar5; puVar14 != (uint *)((int)puVar4 + iVar6 + uVar17);
        puVar14 = (uint *)((int)puVar14 + 1)) {
      bVar1 = *pbVar19;
      pbVar19 = pbVar19 + 1;
      *(char *)puVar14 = (char)*(undefined4 *)(iVar16 + (uint)bVar1 * 4);
    }
    pbVar11 = pbVar11 + iVar9;
    puVar4 = (uint *)((int)puVar4 + iVar9);
  }
  return;
}
