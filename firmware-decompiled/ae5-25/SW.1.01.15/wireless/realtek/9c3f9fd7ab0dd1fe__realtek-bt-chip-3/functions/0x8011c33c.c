// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011c33c
// 地址：0x8011c33c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c33c(void)

{
  byte bVar1;

  bVar1 = (*(code *)*DAT_8011c384)(4);
  *(byte *)(DAT_8011c388 + 8) = bVar1 & 0x3f;
  if ((*(byte *)(DAT_8011c38c + 0x35) & 2) != 0) {
    (*DAT_8011c394)(5,0xfd,0x4c7,0x4e55,1,PTR_DAT_8011c390,bVar1 & 0x3f);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
