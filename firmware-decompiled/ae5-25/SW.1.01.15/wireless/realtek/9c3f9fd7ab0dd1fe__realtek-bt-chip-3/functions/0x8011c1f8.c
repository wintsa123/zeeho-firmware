// 功能：功能未能确认；可见将 4 写入 *DAT_8011c238 的操作。
// 名称：FUN_8011c1f8
// 地址：0x8011c1f8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c1f8(void)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_8011c234;
  iVar1 = DAT_8011c230;
  (*(code *)*DAT_8011c234)
            (*(undefined4 *)(DAT_8011c230 + 0x38),*(undefined2 *)(DAT_8011c230 + 0x3c));
  (*(code *)*puVar2)(*(undefined4 *)(iVar1 + 0x40),*(undefined2 *)(iVar1 + 0x44));
  *DAT_8011c238 = 4;
  *(undefined1 *)(DAT_8011c23c + 0x1d1) = 0x94;
                    /* WARNING: Treating indirect jump as return */
  return;
}
