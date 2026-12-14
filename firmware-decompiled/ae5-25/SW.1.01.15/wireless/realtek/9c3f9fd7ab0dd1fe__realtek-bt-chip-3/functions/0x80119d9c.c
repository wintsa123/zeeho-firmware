// 功能：功能未能确认。读取 0x80120e68 的字，写入 v0+0xc 指向的字，按 v0 是否为零选择路径，通过 0x80119dd0 的字面量 0x80119d61 转交处理。
// 名称：FUN_80119d9c
// 地址：0x80119d9c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119d9c(void)

{
  if (*piRam80119dc4 != -1) {
    *(undefined4 *)(iRam80119dc8 + *piRam80119dc4 * 0x1c + 0xc) = uRam80119dcc;
  }
  (*pcRam80119dd0)();
  return;
}
