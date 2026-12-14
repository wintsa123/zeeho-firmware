// 功能：功能未能确认。读写 0x80123c2e 的字节，向 0x8012f92c 写入半字，按 v1 是否为零选择路径，通过 0x80116958 的字面量 0x80119dd5 转交处理。
// 名称：FUN_80116754
// 地址：0x80116754
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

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

  uVar3 = uRam80116930;
  iVar2 = iRam8011692c;
  *(byte *)(iRam8011692c + 0x2a) = *(byte *)(iRam8011692c + 0x2a) | 1;
  iVar4 = iRam80116934;
  *(undefined4 *)(iRam80116934 + 0x38) = uVar3;
  *(undefined1 *)(iVar4 + 0x3c) = 0x54;
  *(undefined1 *)(iVar4 + 0x164) = 5;
  iVar4 = iRam80116940;
  *puRam80116938 = *puRam80116938 & uRam8011693c | uRam80116944;
  if ((*(uint *)(iVar4 + 0xd8) & 1) == 0) {
    *(byte *)(iVar2 + 0xc18) = *(byte *)(iVar2 + 0xc18) & 0xfd;
    *(byte *)(iVar2 + 0x1d4) = *(byte *)(iVar2 + 0x1d4) & 0xbf;
  }
  *puRam80116948 = 0;
  iVar2 = iRam80116950;
  *puRam8011694c = 0xffffffff;
  *puRam80116954 = 0;
  *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) & 0xfe;
  (*pcRam80116958)();
  (*pcRam8011695c)();
  *puRam80116960 = *puRam80116960 | 0x8000;
  iVar2 = iRam80116964;
  *(byte *)(iRam80116964 + 0x167) = *(byte *)(iRam80116964 + 0x167) | 0x80;
  pbVar5 = pbRam80116968;
  bVar1 = *pbRam80116968;
  *(undefined1 *)(iVar2 + 0x10a) = 0;
  *(undefined1 *)(iVar4 + 0xa9) = 0;
  puVar6 = puRam8011696c;
  *pbVar5 = bVar1 | 4;
  uVar7 = uRam80116970;
  uVar11 = *puVar6;
  *(undefined1 *)(iVar4 + 0xa8) = 0x80;
  *puVar6 = uVar11 & uVar7;
  *puVar6 = *puVar6 & uRam80116974;
  puVar8 = puRam80116978;
  (*(code *)*puRam80116978)(0xca,0x4040);
  (*(code *)*puVar8)(0xcc,0x4040);
  *puRam8011697c = 0x4040;
  piVar9 = piRam80116980;
  if (*piRam80116980 != -1) {
    (*pcRam80116984)(piRam80116980);
  }
  *piVar9 = -1;
  *puRam80116988 = 0;
  *puRam8011698c = 0xff;
  *puRam80116990 = 0;
  (*pcRam80116998)(uRam80116994,0,0x102);
  *puRam8011699c = 0;
  piVar9 = piRam801169a0;
  *puRam801169a4 = 0;
  if (*piVar9 != -1) {
    (*pcRam80116984)(piVar9);
  }
  *piVar9 = -1;
  puVar10 = puRam801169ac;
  *puRam801169a8 = 0xbe6c;
  *puVar10 = *puVar10 & 0xfff | 0x9000;
  *puRam801169b0 = *puRam801169b0 & 0xfff1;
  *puRam801169b4 = 100;
  *puRam801169b8 = 0;
  *pbRam801169bc = *pbRam801169bc & 0xf7;
  (*pcRam801169c0)(0xac,0xefff);
  if (*pcRam801169c4 != '\0') {
    (*pcRam801169cc)(2,0xfa,0x28ee,0x32eb,0,uRam801169c8,0);
  }
  *puRam801169d0 = 0x10;
  return;
}
