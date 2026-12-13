// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_8011790c 的调用。
// 名称：FUN_801178f0
// 地址：0x801178f0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801178f0(void)

{
  (*DAT_8011790c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
