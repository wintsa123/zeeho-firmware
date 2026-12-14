// 功能：功能未能确认。向 0x8012fafd 写入字节，向 0x8012fb00 写入半字，比较 a3 与 10，通过 0x8011bc68 的字面量 0x8000ef8d 转交处理。
// 名称：FUN_8011bae0
// 地址：0x8011bae0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011bae0(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  char cVar12;
  int iVar13;
  ushort uVar14;
  uint uVar15;
  byte bVar16;
  ushort uVar17;
  uint uStack_38;

  iVar13 = iRam8011bc5c;
  bVar1 = *(byte *)(param_1 + 2);
  *(undefined1 *)(iRam8011bc5c + 9) = 0;
  *(undefined1 *)(iVar13 + 10) = 0;
  *(undefined2 *)(iVar13 + 0xc) = 0xffff;
  uVar2 = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(iVar13 + 1) = 0;
  *(undefined1 *)(iVar13 + 2) = 0;
  *(undefined1 *)(iVar13 + 8) = uVar2;
  *(undefined2 *)(iVar13 + 6) = 0xffff;
  iVar13 = iRam8011bc60;
  *(undefined4 *)(iRam8011bc60 + 8) = 0xffffffff;
  *(undefined2 *)(iVar13 + 0xc) = 0xffff;
  (*pcRam8011bc68)(uRam8011bc64,0xff,0x16);
  bVar16 = 0;
  uVar2 = *(undefined1 *)(param_1 + (uint)bVar1 + 2);
  uVar10 = 0xffff;
  uVar9 = 0xffff;
  bVar5 = false;
  uVar8 = 0xffff;
  uVar7 = 0xffff;
  cVar12 = '\0';
  bVar4 = false;
  uVar15 = 0;
  uVar14 = 0xffff;
  for (uStack_38 = 0; iVar13 = iRam8011bc5c, (int)uStack_38 < (int)(bVar1 - 2);
      uStack_38 = uStack_38 + 3 & 0xff) {
    iVar13 = param_1 + uStack_38;
    uVar11 = (*(byte *)(iVar13 + 5) & 0xf) << 8 | (ushort)*(byte *)(iVar13 + 4);
    bVar3 = *(byte *)(iVar13 + 6);
    bVar6 = bVar3 >> 1;
    uVar15 = (bVar6 & 1) + uVar15 & 0xff;
    cVar12 = cVar12 + (bVar3 >> 4 & 1);
    if ((bVar3 & 1) != 0) {
      uVar7 = uVar11;
    }
    if ((bVar6 & 1) != 0) {
      uVar8 = uVar11;
    }
    if ((uVar15 - 1 & 0xff) < 10) {
      uVar17 = uVar11;
      if ((bVar6 & 1) == 0) {
        uVar17 = *(ushort *)(iRam8011bc70 + (uVar15 + 3) * 2);
      }
      *(ushort *)(iRam8011bc70 + (uVar15 + 3) * 2) = uVar17;
    }
    if ((bVar3 & 8) != 0) {
      uVar9 = uVar11;
    }
    bVar6 = bVar3 >> 2;
    if (((bVar6 & 1) != 0) && (-1 < (char)bVar3)) {
      uVar10 = uVar11;
    }
    if ((bVar3 & 0x84) == 0x84) {
      if ((bVar6 & 1) == 0) {
        bVar5 = true;
        bVar16 = 1;
LAB_8011bc46:
        uVar11 = uVar14;
      }
      else {
        bVar5 = true;
        bVar16 = bVar6 & 1;
      }
    }
    else if (((bVar6 & 1) == 0) || (-1 < (char)bVar3)) goto LAB_8011bc46;
    bVar4 = true;
    uVar14 = uVar11;
  }
  if (bVar4) {
    *(char *)(iRam8011bc5c + 2) = (char)uVar15;
    *(char *)(iVar13 + 1) = cVar12;
    *(ushort *)(iVar13 + 6) = uVar7;
    iVar13 = iRam8011bc60;
    *(ushort *)(iRam8011bc60 + 8) = uVar8;
    *(ushort *)(iVar13 + 0xc) = uVar9;
    *(ushort *)(iVar13 + 10) = uVar10;
    if (bVar5) goto LAB_8011bb68;
  }
  else {
    if (!bVar5) goto LAB_8011bb72;
LAB_8011bb68:
    *(byte *)(iRam8011bc5c + 9) = bVar16;
    if (!bVar4) goto LAB_8011bb72;
  }
  *(ushort *)(iRam8011bc5c + 0xc) = uVar14;
LAB_8011bb72:
  (*pcRam8011bc6c)(uVar2);
  return 0;
}
