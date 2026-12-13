// 功能：功能未能确认。
// 名称：FUN_80115750
// 地址：0x80115750
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80115750(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*DAT_80115768)(param_3);
  *(undefined1 *)(DAT_8011576c + 1) = 2;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
