// 功能：功能未能确认。向 0x8012fafd 写入字节，向 0x8012fb00 写入半字，比较 s0 与 10，通过 0x8011be5c 的字面量 0x8000ef8d 转交处理。
// 名称：FUN_8011bcb4
// 地址：0x8011bcb4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011bcb4(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  ushort uVar16;
  ushort uVar17;
  uint uVar18;
  uint uStack_38;
  uint uStack_34;

  iVar11 = iRam8011be50;
  bVar1 = *(byte *)(param_1 + 2);
  *(undefined1 *)(iRam8011be50 + 9) = 0;
  *(undefined1 *)(iVar11 + 10) = 0;
  *(undefined2 *)(iVar11 + 0xc) = 0xffff;
  uVar2 = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(iVar11 + 1) = 0;
  *(undefined1 *)(iVar11 + 2) = 0;
  *(undefined1 *)(iVar11 + 8) = uVar2;
  *(undefined2 *)(iVar11 + 6) = 0xffff;
  iVar11 = iRam8011be54;
  *(undefined4 *)(iRam8011be54 + 8) = 0xffffffff;
  *(undefined2 *)(iVar11 + 0xc) = 0xffff;
  (*pcRam8011be5c)(uRam8011be58,0xff,0x16);
  uVar13 = 0xffff;
  bVar5 = false;
  bVar6 = false;
  uVar2 = 0;
  uVar17 = 0xffff;
  uVar9 = 0xffff;
  uVar8 = 0xffff;
  uVar7 = 0xffff;
  uStack_34 = 0;
  uVar14 = 0;
  uVar18 = 0;
  for (uStack_38 = 0; iVar11 = iRam8011be50, (int)uStack_38 < (int)(bVar1 - 2);
      uStack_38 = uStack_38 + 6 & 0xff) {
    iVar11 = param_1 + uStack_38;
    uVar10 = (*(byte *)(iVar11 + 5) & 0xf) << 8 | (ushort)*(byte *)(iVar11 + 4);
    bVar3 = *(byte *)(iVar11 + 6);
    bVar4 = *(byte *)(iVar11 + 9);
    uVar12 = (uint)*(byte *)(iVar11 + 8);
    uVar18 = uVar18 | uVar12;
    uVar14 = uVar14 + ((uVar12 & 2) >> 1) & 0xff;
    uStack_34 = uStack_34 + ((bVar3 & 0x10) >> 4) & 0xff;
    if ((*(byte *)(iVar11 + 8) & 1) != 0) {
      uVar7 = uVar10;
    }
    uVar15 = (uVar12 & 2) >> 1;
    if (uVar15 != 0) {
      uVar8 = uVar10;
    }
    if ((uVar14 - 1 & 0xff) < 10) {
      uVar16 = uVar10;
      if (uVar15 == 0) {
        uVar16 = *(ushort *)(iRam8011be64 + (uVar14 + 3) * 2);
      }
      *(ushort *)(iRam8011be64 + (uVar14 + 3) * 2) = uVar16;
    }
    if (((bVar4 & 0xf) << 8 | uVar12) == 8) {
      uVar9 = uVar10;
    }
    uVar12 = (uVar12 & 4) >> 2;
    if ((uVar12 != 0) && ((bVar3 & 0x80) == 0)) {
      uVar17 = uVar10;
    }
    if ((bVar3 & 0x84) == 0x84) {
      bVar6 = true;
      uVar2 = 1;
    }
    if ((uVar12 != 0) && ((bVar3 & 0x80) != 0)) {
      uVar13 = uVar10;
    }
    bVar5 = true;
  }
  if (bVar5) {
    *(char *)(iRam8011be50 + 2) = (char)uVar14;
    *(char *)(iVar11 + 1) = (char)uStack_34;
    *(ushort *)(iVar11 + 6) = uVar7;
    iVar11 = iRam8011be54;
    *(ushort *)(iRam8011be54 + 8) = uVar8;
    *(ushort *)(iVar11 + 0xc) = uVar9;
    *(ushort *)(iVar11 + 10) = uVar17;
    if (bVar6) goto LAB_8011bd38;
  }
  else {
    if (!bVar6) goto LAB_8011bd44;
LAB_8011bd38:
    *(undefined1 *)(iRam8011be50 + 9) = uVar2;
    if (!bVar5) goto LAB_8011bd44;
  }
  *(ushort *)(iRam8011be50 + 0xc) = uVar13;
LAB_8011bd44:
  (*pcRam8011be60)(uVar18);
  return 0;
}
