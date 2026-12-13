// 功能：功能未能确认；检查 *param_1 与掩码 0x10 按位与的结果是否为零。
// 名称：FUN_8011a54c
// 地址：0x8011a54c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a54c(uint *param_1)

{
  undefined2 uVar1;

  uVar1 = 7;
  if ((*param_1 & 0x10) != 0) {
    uVar1 = *(undefined2 *)(DAT_8011a56c + 0x10);
  }
  (*DAT_8011a570)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
