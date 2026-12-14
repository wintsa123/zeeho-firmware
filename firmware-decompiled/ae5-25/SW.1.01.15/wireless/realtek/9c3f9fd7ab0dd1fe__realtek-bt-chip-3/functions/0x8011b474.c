// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x204、0xfff，返回处理结果。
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
