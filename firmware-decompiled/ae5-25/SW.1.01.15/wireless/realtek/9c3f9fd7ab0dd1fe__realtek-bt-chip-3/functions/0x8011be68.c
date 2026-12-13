// 功能：功能未能确认。
// 名称：FUN_8011be68
// 地址：0x8011be68
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_8011be68(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  while( true ) {
    if (*(byte *)(DAT_8011be90 + 2) <= uVar1) {
      return 0;
    }
    if (*(ushort *)(DAT_8011be94 + (uVar1 + 4) * 2) == param_1) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return 1;
}
