// 功能：功能未能确认。
// 名称：FUN_8011d118
// 地址：0x8011d118
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011d118(uint param_1)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;

  pcVar1 = DAT_8011d188;
  uVar3 = (*DAT_8011d188)(0xe,0);
  pcVar2 = DAT_8011d18c;
  (*DAT_8011d18c)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x36,0);
  (*pcVar2)(0x36,0,(param_1 & 0x3f) << 7 | uVar4 & 0xe07f);
  uVar4 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar4 & 0xbfff);
                    /* WARNING: Treating indirect jump as return */
  return;
}
