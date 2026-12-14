// 功能：功能未能确认。通过字面量 0x80119680 指定的 0x80084611 调用回调，返回结果为 0。
// 名称：FUN_80119654
// 地址：0x80119654
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80119654(undefined4 *param_1)

{
  (*pcRam80119680)(4,0xfe,0x1143,0x4672,1,uRam8011967c,*param_1);
  return 0;
}
