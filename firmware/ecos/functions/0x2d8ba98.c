// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d31e、0x2d31f、0x2d320。
// 名称：FUN_ram_02d8ba98
// 地址：0x2d8ba98
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8ba98(int *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int unaff_gp;

  iVar4 = param_1[4];
  uVar7 = (uint)*(byte *)(iVar4 + 0x2d31e);
  iVar8 = param_1[1];
  bVar2 = *(byte *)(iVar4 + 0x2d31f);
  iVar11 = param_1[2];
  uVar5 = (uint)*(byte *)(iVar4 + 0x2d320);
  uVar6 = (uint)*(byte *)(unaff_gp + -0x1e352);
  do {
    if ((int)(uint)bVar2 <= (int)uVar7) {
      param_1[1] = iVar8;
      *(char *)(iVar4 + 0x2d320) = (char)uVar5;
      *(undefined1 *)(iVar4 + 0x2d32d) = 1;
      *(char *)(iVar4 + 0x2d32e) = (char)uVar6;
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x2d344);
      return 1;
    }
    iVar9 = uVar7 - iVar8;
    for (; uVar7 = iVar9 + iVar8, (int)uVar5 < 3; uVar5 = uVar5 + 1) {
      if (iVar11 <= iVar8) {
        *(char *)(iVar4 + 0x2d320) = (char)uVar5;
        *(char *)(iVar4 + 0x2d31e) = (char)uVar7;
        *(char *)(unaff_gp + -0x1e352) = (char)uVar6;
        return 0;
      }
      puVar1 = (undefined1 *)(*param_1 + iVar8);
      iVar8 = iVar8 + 1;
      *(undefined1 *)(unaff_gp + -0x1e038 + uVar5) = *puVar1;
    }
    bVar10 = *(byte *)(unaff_gp + -0x1e038) & 3;
    if ((bVar10 < 2) && ((int)uVar6 < 3)) {
      iVar9 = iVar4 + uVar6;
      bVar3 = *(byte *)(unaff_gp + -0x1e038) >> 2;
      *(byte *)(iVar9 + 0x2d324) = bVar3 & 1;
      *(byte *)(iVar9 + 0x2d321) = bVar10 | bVar3 << 7;
      uVar6 = uVar6 + 1;
      *(undefined1 *)(iVar9 + 0x2d327) = *(undefined1 *)(unaff_gp + -0x1e037);
      *(undefined1 *)(iVar9 + 0x2d32a) = *(undefined1 *)(unaff_gp + -0x1e036);
    }
    uVar5 = 0;
  } while( true );
}
