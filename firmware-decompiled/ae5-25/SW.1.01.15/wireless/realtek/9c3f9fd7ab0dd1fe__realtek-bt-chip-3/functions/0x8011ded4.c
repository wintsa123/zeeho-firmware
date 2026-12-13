// 功能：功能未能确认；检查条件 param_1 == 2。
// 名称：FUN_8011ded4
// 地址：0x8011ded4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011ded4(int param_1)

{
  byte bVar1;

  if (param_1 == 2) {
    if (*DAT_8011df14 == '\x01') {
      bVar1 = *(byte *)(DAT_8011df18 + 0x1e6);
    }
    else {
      bVar1 = *DAT_8011df24;
    }
    if (bVar1 != 0xb) {
      (*DAT_8011df20)(DAT_8011df1c,*(int *)(DAT_8011df18 + (bVar1 + 0x80) * 4) + 0x4a,5);
                    /* WARNING: Treating indirect jump as return */
      return;
    }
  }
  return;
}
