// 功能：读取 0x80113dd4 所指单元并置其最低位，其他位不变。
// 名称：FUN_80113dc8
// 地址：0x80113dc8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113dc8(void)

{
  *puRam80113dd4 = *puRam80113dd4 | 1;
  return;
}
