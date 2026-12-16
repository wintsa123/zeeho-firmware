// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d8b8e2、LAB_ram_02d8b8ea，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8b8a0
// 地址：0x2d8b8a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8b8a0(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar7 = param_1[4];
  bVar6 = *(byte *)(iVar7 + 0x2d545);
  iVar3 = param_1[1];
  iVar8 = param_1[2];
  uVar2 = (uint)*(byte *)(iVar7 + 0x2d443);
  uVar5 = (uint)*(byte *)(iVar7 + 0x2d444);
  if (bVar6 == 0) {
    if (iVar8 <= iVar3) {
      return 0;
    }
    bVar6 = 0x80;
    uVar5 = (uint)*(byte *)(*param_1 + iVar3);
    iVar3 = iVar3 + 1;
LAB_ram_02d8b8e2:
    if ((uVar5 & 8) != 0) {
      uVar2 = 0;
LAB_ram_02d8b8ea:
      bVar6 = bVar6 | 5;
      iVar11 = iVar3 - uVar2;
      iVar10 = uVar2 - iVar3;
      do {
        uVar4 = (undefined1)uVar5;
        if (iVar8 <= iVar3) goto LAB_ram_02d8ba72;
        iVar3 = iVar3 + 1;
        iVar9 = *param_1 + uVar2;
        uVar2 = uVar2 + 1;
        uVar5 = (uint)*(byte *)(iVar9 + iVar11) | uVar5 << 8;
        *(char *)(iVar7 + iVar3 + iVar10 + 0x2d444) = (char)(uVar5 >> 3);
      } while (uVar2 != 0x40);
      iVar10 = 0;
      do {
        iVar9 = iVar7 + 0x2d445 + iVar10 * 4;
        iVar11 = iVar10 * 4;
        iVar10 = iVar10 + 1;
        *(undefined1 *)(iVar9 + 0x20) = *(undefined1 *)(iVar7 + 0x2d445 + iVar11);
        *(undefined1 *)(iVar9 + 0x21) = *(undefined1 *)(iVar9 + 1);
        *(undefined1 *)(iVar9 + 0x22) = *(undefined1 *)(iVar9 + 2);
        *(undefined1 *)(iVar9 + 0x23) = *(undefined1 *)(iVar9 + 3);
      } while (iVar10 != 0x10);
    }
LAB_ram_02d8b960:
    if ((uVar5 & 4) != 0) {
      uVar2 = 0x40;
LAB_ram_02d8b96a:
      bVar6 = bVar6 | 10;
      iVar11 = iVar3 - uVar2;
      iVar10 = uVar2 - iVar3;
      do {
        uVar4 = (undefined1)uVar5;
        if (iVar8 <= iVar3) goto LAB_ram_02d8ba72;
        iVar3 = iVar3 + 1;
        iVar9 = *param_1 + uVar2;
        uVar2 = uVar2 + 1;
        uVar5 = (uint)*(byte *)(iVar9 + iVar11) | uVar5 << 8;
        *(char *)(iVar7 + iVar3 + iVar10 + 0x2d444) = (char)(uVar5 >> 2);
      } while (uVar2 != 0x80);
      iVar10 = 0;
      do {
        iVar9 = iVar7 + 0x2d485 + iVar10 * 4;
        iVar11 = iVar10 * 4;
        iVar10 = iVar10 + 1;
        *(undefined1 *)(iVar9 + 0x20) = *(undefined1 *)(iVar7 + 0x2d485 + iVar11);
        *(undefined1 *)(iVar9 + 0x21) = *(undefined1 *)(iVar9 + 1);
        *(undefined1 *)(iVar9 + 0x22) = *(undefined1 *)(iVar9 + 2);
        *(undefined1 *)(iVar9 + 0x23) = *(undefined1 *)(iVar9 + 3);
      } while (iVar10 != 0x10);
    }
LAB_ram_02d8b9de:
    if ((uVar5 & 2) != 0) {
      uVar2 = 0x80;
LAB_ram_02d8b9e8:
      bVar6 = bVar6 | 4;
      iVar11 = iVar3 - uVar2;
      iVar10 = uVar2 - iVar3;
      do {
        uVar4 = (undefined1)uVar5;
        if (iVar8 <= iVar3) goto LAB_ram_02d8ba72;
        iVar3 = iVar3 + 1;
        iVar9 = *param_1 + uVar2;
        uVar2 = uVar2 + 1;
        uVar5 = (uint)*(byte *)(iVar9 + iVar11) | uVar5 << 8;
        *(char *)(iVar7 + iVar3 + iVar10 + 0x2d444) = (char)(uVar5 >> 1);
      } while (uVar2 != 0xc0);
    }
LAB_ram_02d8ba24:
    if ((uVar5 & 1) == 0) goto LAB_ram_02d8ba5a;
    uVar2 = 0xc0;
  }
  else {
    if (uVar2 < 0x40) {
      if (uVar2 == 0) goto LAB_ram_02d8b8e2;
      goto LAB_ram_02d8b8ea;
    }
    if (uVar2 < 0x80) {
      if (uVar2 == 0x40) goto LAB_ram_02d8b960;
      goto LAB_ram_02d8b96a;
    }
    if (uVar2 < 0xc0) {
      if (uVar2 == 0x80) goto LAB_ram_02d8b9de;
      goto LAB_ram_02d8b9e8;
    }
    if (uVar2 == 0xc0) goto LAB_ram_02d8ba24;
  }
  bVar6 = bVar6 | 8;
  iVar11 = iVar3 - uVar2;
  iVar10 = uVar2 - iVar3;
  do {
    uVar4 = (undefined1)uVar5;
    if (iVar8 <= iVar3) {
LAB_ram_02d8ba72:
      *(undefined1 *)(iVar7 + 0x2d444) = uVar4;
      *(char *)(iVar7 + 0x2d443) = (char)uVar2;
      *(byte *)(iVar7 + 0x2d545) = bVar6;
      return 0;
    }
    iVar3 = iVar3 + 1;
    bVar1 = *(byte *)(*param_1 + uVar2 + iVar11);
    uVar5 = (uint)bVar1;
    uVar2 = uVar2 + 1;
    *(byte *)(iVar7 + iVar3 + iVar10 + 0x2d444) = bVar1;
  } while (uVar2 != 0x100);
LAB_ram_02d8ba5a:
  param_1[1] = iVar3;
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 0x2d344);
  *(byte *)(iVar7 + 0x2d545) = bVar6;
  return 1;
}
