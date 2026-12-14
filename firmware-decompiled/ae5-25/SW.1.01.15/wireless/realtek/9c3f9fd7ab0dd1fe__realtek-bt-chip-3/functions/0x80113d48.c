// 功能：检查输入偏移 3 的 0x09 掩码，任一位有效时调用 0x80113d68 所指例程，两路均返回 0。
// 名称：FUN_80113d48
// 地址：0x80113d48
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x80113d50 的栈帧和返回段。
undefined4 FUN_80113d48(int param_1)

{
  if ((*(byte *)(param_1 + 3) & 9) == 0) {
    return 0;
  }
  (*pcRam80113d68)();
  return 0;
}
