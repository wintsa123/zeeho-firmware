// 功能：功能未能确认。通过 0x80116c6c 的字面量 0x80013c41 转交处理。
// 名称：FUN_80116c50
// 地址：0x80116c50
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116c50(undefined4 param_1)

{
  (*pcRam80116c6c)();
  (*pcRam80116c70)(param_1);
  return;
}
