// 功能：通过字面量 0x80116350 指定的 0x8000ef8d 调用回调。
// 名称：FUN_80116330
// 地址：0x80116330
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116330(void)

{
  (*pcRam80116350)(iRam80116348,0,iRam8011634c - iRam80116348);
  return;
}
