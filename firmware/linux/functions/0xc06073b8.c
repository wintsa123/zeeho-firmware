// 功能：检查 input_dev 的事件位图区域是否全为零，判断该 HID 输入设备是否已经填充过按键、位轴或相对轴能力。
// 名称：hidinput_has_been_populated
// 地址：0xc06073b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int hidinput_has_been_populated(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;

  iVar15 = *(int *)(param_1 + 0xc);
  puVar14 = (uint *)(iVar15 + 0x18);
  uVar13 = *puVar14;
  do {
    puVar14 = puVar14 + 1;
    uVar13 = uVar13 | *puVar14;
  } while ((uint *)(iVar15 + 0x78) != puVar14);
  iVar12 = *(int *)(iVar15 + 0xa0);
  bVar10 = *(int *)(iVar15 + 0x80) == 0;
  bVar11 = *(int *)(iVar15 + 0x7c) == 0;
  bVar9 = *(int *)(iVar15 + 0x84) == 0;
  bVar8 = *(int *)(iVar15 + 0x88) == 0;
  bVar7 = *(int *)(iVar15 + 0x8c) == 0;
  bVar6 = *(int *)(iVar15 + 0x90) == 0;
  bVar5 = *(int *)(iVar15 + 0x94) == 0;
  bVar4 = *(int *)(iVar15 + 0x98) == 0;
  bVar3 = *(int *)(iVar15 + 0x9c) == 0;
  bVar2 = iVar12 == 0;
  bVar1 = *(int *)(iVar15 + 0xa4) == 0;
  if (((((((((((!bVar10 || !bVar11) || !bVar9) || !bVar8) || !bVar7) || !bVar6) || !bVar5) || !bVar4
         ) || !bVar3) || !bVar2) || !bVar1) || uVar13 != 0) {
    iVar12 = 1;
  }
  if (((((((((((bVar10 && bVar11) && bVar9) && bVar8) && bVar7) && bVar6) && bVar5) && bVar4) &&
        bVar3) && bVar2) && bVar1) && uVar13 == 0) {
    iVar12 = 0;
  }
  return iVar12;
}
