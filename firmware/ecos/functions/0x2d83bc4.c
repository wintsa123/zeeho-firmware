// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7ed62，操作全局量 LAB_ram_02d864c8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02d83bc4
// 地址：0x2d83bc4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d83bc4(int *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  byte bVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  byte bVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;

  iVar13 = param_1[5];
  iVar9 = *param_1;
  iVar4 = *(int *)(iVar13 + 0x4c);
  iVar12 = param_1[2];
  iVar6 = param_1[1] - iVar4;
  while( true ) {
    iVar10 = iVar6 + iVar4;
    if (3 < iVar4) {
      param_1[1] = iVar10;
      bVar1 = *(byte *)(iVar13 + 0x52);
      *(int *)(iVar13 + 0x30) = *(int *)(iVar13 + 0x30) + -4;
      uVar14 = CONCAT11(bVar1,*(byte *)(iVar13 + 0x53)) & 0xffe0;
      if (uVar14 != *(uint *)(iVar13 + 0x74)) {
        bVar7 = bVar1 & 0xf;
        bVar3 = *(byte *)(iVar13 + 0x53) >> 6;
        iVar4 = *(int *)(iVar13 + 0x70);
        switch(bVar1 >> 4) {
        case 1:
        case 2:
        case 3:
          uVar5 = 2;
          break;
        case 4:
        case 5:
        case 6:
        case 7:
          uVar5 = 4;
          break;
        case 8:
        case 9:
          uVar5 = 6;
          break;
        case 10:
        case 0xb:
          uVar5 = 8;
          break;
        default:
          uVar5 = *(undefined2 *)(iVar4 + 2);
        }
        if (bVar7 == 4) {
          uVar11 = 96000;
        }
        else if (bVar7 == 5) {
          uVar11 = 0x2ee00;
        }
        else if (bVar7 == 1) {
          uVar11 = 48000;
        }
        else {
          uVar11 = *(undefined4 *)(iVar4 + 4);
        }
        if (bVar3 == 2) {
          uVar8 = 0x14;
        }
        else if (bVar3 == 3) {
          uVar8 = 0x18;
        }
        else if (bVar3 == 1) {
          uVar8 = 0x10;
        }
        else {
          uVar8 = *(undefined2 *)(iVar4 + 0xe);
        }
        *(char *)(iVar4 + 2) = (char)uVar5;
        *(char *)(iVar4 + 3) = (char)((ushort)uVar5 >> 8);
        *(char *)(iVar4 + 0xe) = (char)uVar8;
        *(char *)(iVar4 + 0xf) = (char)((ushort)uVar8 >> 8);
        *(undefined4 *)(iVar4 + 4) = uVar11;
        *(byte *)(iVar4 + 0x12) = bVar1 >> 4;
        FUN_ram_02d7ed62(param_1[8],*(undefined4 *)(iVar13 + 0x70));
        *(uint *)(iVar13 + 0x74) = uVar14;
      }
      *(undefined1 **)(iVar13 + 8) = &LAB_ram_02d864c8;
      return 1;
    }
    if (iVar12 <= iVar10) break;
    puVar2 = (undefined1 *)(iVar9 + iVar6 + iVar4);
    iVar10 = iVar13 + iVar4;
    iVar4 = iVar4 + 1;
    *(undefined1 *)(iVar10 + 0x50) = *puVar2;
  }
  *(int *)(iVar13 + 0x4c) = iVar4;
  param_1[1] = iVar10;
  return 0;
}
