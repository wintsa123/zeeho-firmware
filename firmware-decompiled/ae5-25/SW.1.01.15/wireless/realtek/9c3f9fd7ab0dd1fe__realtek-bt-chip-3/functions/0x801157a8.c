// 功能：功能未能确认。读取 0x801249fc 的字节，写入 v1+0x18 指向的半字，比较 a0 与 1，通过 0x801157e0 的字面量 0x80052565 转交处理。
// 名称：FUN_801157a8
// 地址：0x801157a8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801157a8(void)

{
  short sVar1;

  if (((char)piRam801157d4[1] != '\0') && (*piRam801157d4 != 0)) {
    sVar1 = *psRam801157dc;
    if (*(int *)(iRam801157d8 + 0x10) == 1) {
      sVar1 = sVar1 * 5;
    }
    *(short *)(*piRam801157d4 + 0x18) = sVar1;
  }
  (*pcRam801157e0)();
  return;
}
