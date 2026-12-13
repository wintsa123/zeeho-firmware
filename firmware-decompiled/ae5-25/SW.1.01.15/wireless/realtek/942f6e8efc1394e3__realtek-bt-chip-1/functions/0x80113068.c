// 功能：功能未能确认；检查 *param_1 与掩码 0x10 按位与的结果是否为零。
// 名称：FUN_80113068
// 地址：0x80113068
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113068(uint *param_1)

{
  undefined2 uVar1;

  uVar1 = 7;
  if ((*param_1 & 0x10) != 0) {
    uVar1 = *(undefined2 *)(DAT_80113088 + 0x22);
  }
  (*DAT_8011308c)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
