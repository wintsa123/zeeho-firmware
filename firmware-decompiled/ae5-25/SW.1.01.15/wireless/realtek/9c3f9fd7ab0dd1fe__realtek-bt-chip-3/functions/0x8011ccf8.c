// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011ccf8
// 地址：0x8011ccf8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011ccf8(void)

{
  (*(code *)*DAT_8011cd14)
            (*(undefined4 *)(DAT_8011cd10 + 0x40),*(undefined2 *)(DAT_8011cd10 + 0x44));
                    /* WARNING: Treating indirect jump as return */
  return;
}
