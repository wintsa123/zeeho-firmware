// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x204、0xfff，返回处理结果。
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
