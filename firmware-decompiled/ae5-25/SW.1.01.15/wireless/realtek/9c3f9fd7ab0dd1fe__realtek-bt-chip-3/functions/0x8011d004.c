// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011d004
// 地址：0x8011d004
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011d004(uint param_1)

{
  uint uVar1;

  uVar1 = (*(code *)*DAT_8011d038)(0x29);
  (*(code *)*DAT_8011d03c)(0x29,uVar1 & 0xfff | (param_1 & 0xf) << 0xc);
                    /* WARNING: Treating indirect jump as return */
  return;
}
