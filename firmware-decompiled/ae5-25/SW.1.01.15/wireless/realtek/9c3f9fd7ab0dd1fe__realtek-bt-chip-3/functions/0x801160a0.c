// 功能：功能未能确认。向 0x8012f92c 写入半字，按 v0 是否为零选择路径，通过 0x801160bc 的字面量 0x80049f51 转交处理。
// 名称：FUN_801160a0
// 地址：0x801160a0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801160a0(void)

{
  int iVar1;

  iVar1 = (*pcRam801160bc)();
  if (iVar1 == 0) {
    *puRam801160c4 = *(undefined2 *)(*piRam801160c0 + 0x18);
  }
  return;
}
