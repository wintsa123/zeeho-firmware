// 功能：功能未能确认。
// 名称：FUN_8011a728
// 地址：0x8011a728
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a728(byte *param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  ushort local_10 [4];

  (*DAT_8011a7c0)();
  iVar2 = DAT_8011a7c8;
  iVar4 = DAT_8011a7c4;
  param_1[2] = (*(uint *)(DAT_8011a7c4 + 0x10) & 3) != 0;
  bVar1 = (uint)*(byte *)(iVar4 + 0x171) + (uint)*(byte *)(iVar4 + 0x16f) != 0;
  param_1[3] = bVar1;
  bVar5 = 0;
  if (*(char *)(iVar2 + 0xf) != '\0') {
    bVar5 = 2;
  }
  bVar3 = 4;
  if (*(char *)(iVar2 + 0x10) == '\0') {
    bVar3 = 0;
  }
  bVar6 = 8;
  if (*(char *)(iVar2 + 0xe) == '\0') {
    bVar6 = 0;
  }
  *param_1 = bVar3 | bVar5 | bVar1 | *(char *)(DAT_8011a7cc + 10) << 4 | bVar6;
  param_1[9] = 1;
  iVar4 = (*DAT_8011a7d0)(*(undefined2 *)(iVar2 + 10),local_10);
  if ((iVar4 == 0xff) || (*(char *)(DAT_8011a7d4 + (uint)local_10[0] * 700 + 0x206) == '\x01')) {
    param_1[9] = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
