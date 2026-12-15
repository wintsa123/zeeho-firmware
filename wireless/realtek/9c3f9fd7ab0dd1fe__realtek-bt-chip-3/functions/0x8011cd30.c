// 功能：清零第一对象 +0x406 的标志，并把第二对象 +0x14 字节设为 0x80。
// 名称：FUN_8011cd30
// 地址：0x8011cd30
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011cd30(void)

{
  *(undefined1 *)(iRam8011cd44 + 0x406) = 0;
  *(undefined1 *)(iRam8011cd48 + 0x14) = 0x80;
  return;
}
