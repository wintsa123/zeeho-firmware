// 功能：功能未能确认。读取 0x801204e4 的字，按 v0 是否为零选择路径，通过 0x801130e8 的字面量 0x80087031 转交处理。
// 名称：FUN_80113090
// 地址：0x80113090
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113090(void)

{
  (*(code *)*puRam801130d8)(0x1a6,0x220);
  if (*(char *)(iRam801130dc + 0x10b) == '\0') {
    (*pcRam801130e8)(5,0xfe,0x615,0x23ac,1,uRam801130e4,*puRam801130e0);
  }
  return;
}
