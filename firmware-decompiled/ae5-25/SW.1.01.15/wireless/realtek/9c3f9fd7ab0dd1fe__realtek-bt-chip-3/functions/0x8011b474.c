// 功能：功能未能确认。读取 0x801210c4 的字，按 s0 是否为零选择路径，通过 0x8011b4bc 的字面量 0x8011b37d 转交处理。
// 名称：FUN_8011b474
// 地址：0x8011b474
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_8011b474(void)

{
  char cVar1;
  ushort *puVar2;

  puVar2 = (ushort *)*puRam8011b4b8;
  (*pcRam8011b4bc)();
  cVar1 = '\0';
  for (; puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + 0x204)) {
    if ((*puVar2 & 0xfff) == *(ushort *)(iRam8011b4c0 + 10)) {
      cVar1 = cVar1 + '\x01';
    }
  }
  if (cVar1 == '\0') {
    (*pcRam8011b4c4)(1);
  }
  return cVar1 == '\0';
}
