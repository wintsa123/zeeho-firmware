// 功能：功能未能确认；可见将 0 写入 *DAT_80116948 的操作。
// 名称：FUN_80116754
// 地址：0x80116754
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116754(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  ushort *puVar10;
  uint uVar11;

  uVar3 = DAT_80116930;
  iVar2 = DAT_8011692c;
  *(byte *)(DAT_8011692c + 0x2a) = *(byte *)(DAT_8011692c + 0x2a) | 1;
  iVar4 = DAT_80116934;
  *(undefined4 *)(DAT_80116934 + 0x38) = uVar3;
  *(undefined1 *)(iVar4 + 0x3c) = 0x54;
  *(undefined1 *)(iVar4 + 0x164) = 5;
  iVar4 = DAT_80116940;
  *DAT_80116938 = *DAT_80116938 & DAT_8011693c | DAT_80116944;
  if ((*(uint *)(iVar4 + 0xd8) & 1) == 0) {
    *(byte *)(iVar2 + 0xc18) = *(byte *)(iVar2 + 0xc18) & 0xfd;
    *(byte *)(iVar2 + 0x1d4) = *(byte *)(iVar2 + 0x1d4) & 0xbf;
  }
  *DAT_80116948 = 0;
  iVar2 = DAT_80116950;
  *DAT_8011694c = 0xffffffff;
  *DAT_80116954 = 0;
  *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) & 0xfe;
  (*DAT_80116958)();
  (*DAT_8011695c)();
  *DAT_80116960 = *DAT_80116960 | 0x8000;
  iVar2 = DAT_80116964;
  *(byte *)(DAT_80116964 + 0x167) = *(byte *)(DAT_80116964 + 0x167) | 0x80;
  pbVar5 = DAT_80116968;
  bVar1 = *DAT_80116968;
  *(undefined1 *)(iVar2 + 0x10a) = 0;
  *(undefined1 *)(iVar4 + 0xa9) = 0;
  puVar6 = DAT_8011696c;
  *pbVar5 = bVar1 | 4;
  uVar7 = DAT_80116970;
  uVar11 = *puVar6;
  *(undefined1 *)(iVar4 + 0xa8) = 0x80;
  *puVar6 = uVar11 & uVar7;
  *puVar6 = *puVar6 & DAT_80116974;
  puVar8 = DAT_80116978;
  (*(code *)*DAT_80116978)(0xca,0x4040);
  (*(code *)*puVar8)(0xcc,0x4040);
  *DAT_8011697c = 0x4040;
  piVar9 = DAT_80116980;
  if (*DAT_80116980 != -1) {
    (*DAT_80116984)(DAT_80116980);
  }
  *piVar9 = -1;
  *DAT_80116988 = 0;
  *DAT_8011698c = 0xff;
  *DAT_80116990 = 0;
  (*DAT_80116998)(DAT_80116994,0,0x102);
  *DAT_8011699c = 0;
  piVar9 = DAT_801169a0;
  *DAT_801169a4 = 0;
  if (*piVar9 != -1) {
    (*DAT_80116984)(piVar9);
  }
  *piVar9 = -1;
  puVar10 = DAT_801169ac;
  *DAT_801169a8 = 0xbe6c;
  *puVar10 = *puVar10 & 0xfff | 0x9000;
  *DAT_801169b0 = *DAT_801169b0 & 0xfff1;
  *DAT_801169b4 = 100;
  *DAT_801169b8 = 0;
  *DAT_801169bc = *DAT_801169bc & 0xf7;
  (*DAT_801169c0)(0xac,0xefff);
  if (*DAT_801169c4 != '\0') {
    (*DAT_801169cc)(2,0xfa,0x28ee,0x32eb,0,PTR_DAT_801169c8,0);
  }
  *DAT_801169d0 = 0x10;
                    /* WARNING: Treating indirect jump as return */
  return;
}
