// 功能：功能未能确认。读取 0x80121060 的字，按 a0 是否为零选择路径，通过 0x80112ce4 的字面量 0x80112c75 转交处理。
// 名称：FUN_80112ca4
// 地址：0x80112ca4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_80112ca4(void)

{
  ushort *puVar1;
  char cVar2;

  cVar2 = '\0';
  for (puVar1 = (ushort *)*puRam80112cdc; puVar1 != (ushort *)0x0;
      puVar1 = *(ushort **)(puVar1 + 0x204)) {
    if ((*puVar1 & 0xfff) == *(ushort *)(iRam80112ce0 + 10)) {
      cVar2 = cVar2 + '\x01';
    }
  }
  if (cVar2 == '\0') {
    (*pcRam80112ce4)(1);
  }
  return cVar2 == '\0';
}
