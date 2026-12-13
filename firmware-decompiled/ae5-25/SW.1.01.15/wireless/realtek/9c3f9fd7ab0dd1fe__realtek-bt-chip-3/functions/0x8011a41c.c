// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_8011a42c 的调用。
// 名称：FUN_8011a41c
// 地址：0x8011a41c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a41c(void)

{
  (*DAT_8011a42c)(0);
                    /* WARNING: Treating indirect jump as return */
  return;
}
