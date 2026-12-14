// 功能：功能未能确认。读取 0x80120f37 的字节，写入 s0+0x0 指向的字节，按 s1 是否为零选择路径，通过 0x80112df0 的字面量 0x80013565 转交处理。
// 名称：FUN_80112dbc
// 地址：0x80112dbc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined1 FUN_80112dbc(void)

{
  undefined1 *puVar1;
  int iVar2;

  puVar1 = puRam80112dec;
  if (*pcRam80112de8 == '\0') {
    iVar2 = (*pcRam80112df0)(2);
    *puVar1 = 0;
    if (iVar2 == 0) goto LAB_80112dda;
  }
  *puVar1 = 1;
LAB_80112dda:
  return *puRam80112dec;
}
