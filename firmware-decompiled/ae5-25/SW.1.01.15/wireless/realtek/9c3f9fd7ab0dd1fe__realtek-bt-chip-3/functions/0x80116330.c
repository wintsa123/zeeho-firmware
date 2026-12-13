// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_80116350 的调用。
// 名称：FUN_80116330
// 地址：0x80116330
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116330(void)

{
  (*DAT_80116350)(DAT_80116348,0,DAT_8011634c - DAT_80116348);
                    /* WARNING: Treating indirect jump as return */
  return;
}
