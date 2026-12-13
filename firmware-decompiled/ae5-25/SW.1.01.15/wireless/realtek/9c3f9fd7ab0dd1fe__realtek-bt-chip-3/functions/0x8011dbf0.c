// 功能：功能未能确认；可见将 0 写入 iVar12 偏移 0x2e 处的操作。
// 名称：FUN_8011dbf0
// 地址：0x8011dbf0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011dbf0(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;

  uVar5 = (uint)*(byte *)(param_1 + 10);
  iVar12 = *(int *)(param_1 + 0x14);
  if ((*(char *)(iVar12 + 0x2e) != '\x02') ||
     (*(ushort *)(param_1 + 0x10) != (ushort)*(byte *)(iVar12 + 0x2c))) goto LAB_8011de04;
  uVar13 = (uint)*(byte *)(param_1 + 9);
  *param_2 = 1;
  cVar1 = *(char *)(param_1 + 8);
  uVar14 = (uint)*(ushort *)(param_1 + 0x10);
  if (*(char *)(iVar12 + 0x30) == cVar1) {
    *(char *)(iVar12 + 0x33) = *(char *)(iVar12 + 0x33) + '\x01';
    if ((*(byte *)(param_1 + 3) & 4) == 0) {
      *(char *)(iVar12 + 0x34) = *(char *)(iVar12 + 0x34) + '\x01';
    }
    iVar6 = DAT_8011de94 + uVar14 * 700;
    if (*(char *)(iVar6 + 0xb7) == '\x02') {
      if ((*(uint *)(param_1 + 4) & 0x4410) == 0) {
        if ((*(uint *)(param_1 + 4) & 0x8900) != 0) {
          *(short *)(iVar6 + 0xb0) = *(short *)(iVar6 + 0xb0) + 1;
        }
      }
      else {
        *(short *)(iVar6 + 0xaa) = *(short *)(iVar6 + 0xaa) + 1;
      }
    }
  }
  if ((((cVar1 == '\0') && (*(char *)(DAT_8011de94 + uVar14 * 700 + 0xd0) != '\x01')) ||
      ((*(byte *)(param_1 + 3) & 2) == 0)) ||
     ((uVar2 = *(ushort *)((uint)*(ushort *)(DAT_8011de98 + uVar5 * 8 + 6) + DAT_8011de9c),
      (uVar2 >> 8 & 0xfff0) != 0 && (uVar2 != 0xc000)))) goto LAB_8011de04;
  *param_3 = 1;
  *(undefined1 *)(iVar12 + 0x2e) = 0;
  *(char *)(DAT_8011dea0 + uVar5) = *(char *)(DAT_8011dea0 + uVar5) + '\x02';
  (*DAT_8011dea4)(uVar13 + 2 & 0xff);
  (*DAT_8011dea8)(uVar13);
  uVar7 = (uint)(char)~(byte)(1 << (uVar13 & 0x1f));
  uVar11 = *DAT_8011deac & uVar7;
  *DAT_8011deac = (byte)uVar11;
  if (uVar11 == 0) {
    (*DAT_8011deb0)();
    (*DAT_8011deb4)(0);
  }
  if (*DAT_8011deb8 == '\0') {
    if ((((int)(uint)*DAT_8011debc >> (uVar13 & 0x1f) & 1U) != 0) &&
       (uVar7 = uVar7 & *DAT_8011debc, *DAT_8011debc = (byte)uVar7, uVar7 == 0)) {
      (*(code *)*DAT_8011dec0)(*DAT_8011dec4);
    }
  }
  pcVar4 = DAT_8011dec8;
  if (*(char *)(*(int *)(DAT_8011de94 + uVar14 * 700 + 0x58) + 0x26) != '\x02') goto LAB_8011de04;
  uVar13 = (uint)*(ushort *)(param_1 + 0x10);
  uVar14 = uVar5 * 0xc - 0xc & 0xff;
  iVar8 = uVar14 + 7;
  iVar15 = uVar14 + 8;
  iVar6 = (*DAT_8011dec8)(iVar8);
  uVar14 = (*pcVar4)(iVar15);
  pcVar4 = DAT_8011ded0;
  iVar10 = DAT_8011decc;
  iVar9 = DAT_8011decc + uVar13 * 0x1c;
  if (*(char *)(iVar9 + 0x16) == '\0') {
    uVar7 = *(uint *)(iVar9 + 0xc);
    if (((uVar14 & 0xf) != uVar7) || (iVar6 - *(int *)(iVar9 + 0x10) != 1)) {
      iVar6 = *(int *)(iVar9 + 0x10) + 1;
      if (iVar6 == 0) {
        uVar7 = uVar7 + 1;
      }
      uVar14 = uVar14 ^ (uVar7 ^ uVar14) & 0xf;
      (*DAT_8011ded0)(iVar8,iVar6);
      (*pcVar4)(iVar15,uVar14);
    }
  }
  else {
    if (*(byte *)(iVar9 + 0x17) < *(byte *)(iVar12 + 0x32)) {
      if (((uVar14 & 0xf) != 0) || (iVar6 != 1)) {
        (*DAT_8011ded0)(iVar8,1);
        (*pcVar4)(iVar15,uVar14 & 0xfffffff0);
        iVar6 = 1;
LAB_8011ddde:
        uVar14 = 0;
      }
    }
    else {
      bVar3 = iVar6 != 0;
      iVar6 = 0;
      if (bVar3 || (uVar14 & 0xf) != 0) {
        (*DAT_8011ded0)(iVar8,0);
        (*pcVar4)(iVar15,uVar14 & 0xfffffff0);
        iVar6 = 0;
        goto LAB_8011ddde;
      }
    }
    *(undefined1 *)(iVar10 + uVar13 * 0x1c + 0x16) = 0;
  }
  iVar10 = iVar10 + uVar13 * 0x1c;
  *(uint *)(iVar10 + 0xc) = uVar14 & 0xf;
  *(int *)(iVar10 + 0x10) = iVar6;
LAB_8011de04:
  *(byte *)(DAT_8011de98 + uVar5 * 8) = *(byte *)(param_1 + 3) >> 2 & 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
