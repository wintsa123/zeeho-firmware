// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_80118338
// 地址：0x80118338
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80118338(int param_1)

{
  (*DAT_80118358)();
  if (param_1 == 0) {
    (*DAT_8011835c)(1,2,2);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
