// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011c6e8
// 地址：0x8011c6e8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c6e8(void)

{
  undefined4 uVar1;

  uVar1 = (*(code *)*DAT_8011c704)();
  (*DAT_8011c708)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
