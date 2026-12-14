// 功能：功能未能确认。向 0x801206bc 写入字节，向 0x80120279 写入字节，在 0x8011c208 经 v0 转交处理。
// 名称：FUN_8011c1f8
// 地址：0x8011c1f8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c1f8(void)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = puRam8011c234;
  iVar1 = iRam8011c230;
  (*(code *)*puRam8011c234)
            (*(undefined4 *)(iRam8011c230 + 0x38),*(undefined2 *)(iRam8011c230 + 0x3c));
  (*(code *)*puVar2)(*(undefined4 *)(iVar1 + 0x40),*(undefined2 *)(iVar1 + 0x44));
  *puRam8011c238 = 4;
  *(undefined1 *)(iRam8011c23c + 0x1d1) = 0x94;
  return;
}
