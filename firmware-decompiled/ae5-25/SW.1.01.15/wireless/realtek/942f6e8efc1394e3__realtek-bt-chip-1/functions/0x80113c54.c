// 功能：功能未能确认。向 0x8012d794 写入半字，向 0x8012d7ba 写入半字，通过 0x80113c84 的字面量 0x8008aba5 转交处理。
// 名称：FUN_80113c54
// 地址：0x80113c54
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113c54(void)

{
  undefined2 *puVar1;

  (*pcRam80113c84)();
  puVar1 = puRam80113c88;
  *puRam80113c88 = 10;
  puVar1[1] = 0x28;
  puVar1[2] = 0x50;
  puVar1[3] = 0x50;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *(undefined2 *)(iRam80113c8c + 0x16) = 0;
  return;
}
