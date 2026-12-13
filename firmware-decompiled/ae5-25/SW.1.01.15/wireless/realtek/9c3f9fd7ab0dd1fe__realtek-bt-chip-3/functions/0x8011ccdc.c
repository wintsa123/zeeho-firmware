// 功能：通过函数指针 *DAT_8011ccf0 转发调用。
// 名称：FUN_8011ccdc
// 地址：0x8011ccdc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011ccdc(void)

{
  (*(code *)*DAT_8011ccf0)(PTR_DAT_8011ccf4,0x18);
                    /* WARNING: Treating indirect jump as return */
  return;
}
