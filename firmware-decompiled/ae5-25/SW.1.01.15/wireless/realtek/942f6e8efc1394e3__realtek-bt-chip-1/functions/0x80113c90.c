// 功能：功能未能确认。读取 0x80120dc4 的字，写入 v0+0xc 指向的字，按 v1 是否为零选择路径，通过 0x80113cc4 的字面量 0x80113c55 转交处理。
// 名称：FUN_80113c90
// 地址：0x80113c90
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113c90(void)

{
  if (*piRam80113cb8 != -1) {
    *(undefined4 *)(iRam80113cbc + *piRam80113cb8 * 0x1c + 0xc) = uRam80113cc0;
  }
  (*pcRam80113cc4)();
  return;
}
