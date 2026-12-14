// 功能：功能未能确认。读取 0x801204e8 的字，按 v0 是否为零选择路径，通过 0x80119a00 的字面量 0x80084611 转交处理。
// 名称：FUN_801199a8
// 地址：0x801199a8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801199a8(void)

{
  (*(code *)*puRam801199f0)(0x1a6,0x2a0);
  if (*(char *)(iRam801199f4 + 0x10b) == '\0') {
    (*pcRam80119a00)(5,0xfe,0x8dc,0x23ac,1,uRam801199fc,*puRam801199f8);
  }
  return;
}
