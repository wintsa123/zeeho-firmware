// 功能：功能未能确认；可见将 0 写入 *DAT_8011badc 的操作。
// 名称：FUN_8011ba64
// 地址：0x8011ba64
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011ba64(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;

  pbVar4 = DAT_8011bad4;
  DAT_8011bad4[3] = (byte)param_1 & 1;
  iVar5 = DAT_8011bad8;
  *(byte *)(DAT_8011bad8 + 0xe) = (byte)(param_1 >> 3) & 1;
  bVar2 = (byte)(param_1 >> 5);
  pbVar4[4] = bVar2 & 1;
  uVar6 = param_1 >> 2 & 1;
  bVar3 = (byte)(param_1 >> 6);
  *pbVar4 = bVar3 & 1;
  pbVar4[0xf] = (byte)(param_1 >> 7) & 1;
  bVar1 = pbVar4[2];
  *(char *)(iVar5 + 0x10) = (char)uVar6;
  pbVar4[10] = (param_1 & 0x84) == 0x84;
  *(byte *)(iVar5 + 0xf) = (bVar3 | (byte)(param_1 >> 1) | bVar2) & 1;
  if (bVar1 == 0) {
    *(undefined1 *)(iVar5 + 0x40) = 0;
  }
  if (uVar6 == 0) {
    *DAT_8011badc = 0;
  }
  return;
}
