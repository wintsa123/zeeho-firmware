// 功能：功能未能确认；检查 *DAT_8011c264 与掩码 0x20 按位与的结果是否为零。
// 名称：FUN_8011c240
// 地址：0x8011c240
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c240(void)

{
  if ((*DAT_8011c264 & 0x20) != 0) {
    *(byte *)(DAT_8011c268 + 0x408) = DAT_8011c264[0x17];
  }
  (*(code *)*DAT_8011c26c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
