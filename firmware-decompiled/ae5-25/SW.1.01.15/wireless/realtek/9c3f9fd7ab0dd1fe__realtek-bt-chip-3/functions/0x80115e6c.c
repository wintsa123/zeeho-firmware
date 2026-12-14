// 功能：功能未能确认。读取 0x80124c44 的字节，写入 s0+0x2 指向的字节，比较 v0 与 1，通过 0x80115ea8 的字面量 0x80114d31 转交处理。
// 名称：FUN_80115e6c
// 地址：0x80115e6c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80115e6c(void)

{
  int iVar1;

  if (((*pbRam80115ea4 & 1) != 0) && (*(int *)(pbRam80115ea4 + 8) != 0)) {
    (*pcRam80115ea8)();
  }
  iVar1 = iRam80115eac;
  if (*(char *)(iRam80115eac + 3) != '\0') {
    (*pcRam80115eb0)(*(undefined1 *)(iRam80115eac + 2));
    *(bool *)(iVar1 + 2) = *(char *)(iVar1 + 2) == '\0';
  }
  return;
}
