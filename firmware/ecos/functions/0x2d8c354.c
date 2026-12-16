// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da3cce、FUN_ram_02da3cda，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8c354
// 地址：0x2d8c354
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8c354(int *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;

  iVar8 = param_1[4];
  iVar9 = param_1[1];
  iVar12 = *param_1;
  iVar11 = param_1[2];
  uVar10 = *(uint *)(iVar8 + 0x2d318);
  cVar1 = *(char *)(iVar8 + 0x2d31c);
  iVar3 = FUN_ram_02da3cce();
  iVar4 = FUN_ram_02da3cda();
  pbVar7 = (byte *)(iVar3 + *(int *)(iVar8 + 0x2d334));
  iVar3 = *(int *)(iVar8 + 0x2d334) - iVar9;
  while( true ) {
    iVar5 = iVar3 + iVar9;
    if (iVar11 <= iVar9) {
      *(int *)(iVar8 + 0x2d334) = iVar5;
      *(uint *)(iVar8 + 0x2d318) = uVar10;
      *(char *)(iVar8 + 0x2d31c) = cVar1;
      return 0;
    }
    if (cVar1 != '\0') break;
    bVar2 = *(byte *)(iVar12 + iVar9);
    uVar6 = uVar10 << 8;
    uVar10 = bVar2 | uVar6;
    *pbVar7 = bVar2;
    pbVar7 = pbVar7 + 1;
    cVar1 = ((uint)bVar2 | uVar6 & 0xffffff) == 1;
    iVar9 = iVar9 + 1;
  }
  param_1[1] = iVar9;
  *(uint *)(iVar8 + 0x2d318) = uVar10;
  uVar10 = iVar5 - 3;
  *(undefined1 *)(iVar8 + 0x2d31c) = 1;
  *(uint *)(iVar8 + 0x2d334) = uVar10;
  uVar6 = *(uint *)(iVar8 + 0x2d338);
  if (uVar6 < uVar10) {
    iVar4 = -uVar6;
  }
  else {
    iVar4 = iVar4 - uVar6;
  }
  *(uint *)(iVar8 + 0x2d33c) = uVar10 + iVar4;
  *(undefined1 *)(iVar8 + 0x2d32d) = 1;
  *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0x2d344);
  return 1;
}
