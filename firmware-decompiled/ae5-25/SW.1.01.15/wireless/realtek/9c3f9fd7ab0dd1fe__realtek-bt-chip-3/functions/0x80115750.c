// 功能：功能未能确认。向 0x801251ad 写入字节，通过 0x80115768 的字面量 0x80073d7d 转交处理。
// 名称：FUN_80115750
// 地址：0x80115750
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80115750(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*pcRam80115768)(param_3);
  *(undefined1 *)(iRam8011576c + 1) = 2;
  return 1;
}
