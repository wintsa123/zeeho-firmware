// 功能：功能未能确认。
// 名称：FUN_8011b474
// 地址：0x8011b474
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

bool FUN_8011b474(void)

{
  char cVar1;
  ushort *puVar2;

  puVar2 = (ushort *)*DAT_8011b4b8;
  (*DAT_8011b4bc)();
  cVar1 = '\0';
  for (; puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + 0x204)) {
    if ((*puVar2 & 0xfff) == *(ushort *)(DAT_8011b4c0 + 10)) {
      cVar1 = cVar1 + '\x01';
    }
  }
  if (cVar1 == '\0') {
    (*DAT_8011b4c4)(1);
  }
                    /* WARNING: Treating indirect jump as return */
  return cVar1 == '\0';
}
