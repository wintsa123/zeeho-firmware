// 功能：功能未能确认。通过字面量 0x801193f4 指定的 0x8011d8c1 调用回调，返回结果为 0。
// 名称：FUN_801193d0
// 地址：0x801193d0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_801193d0(byte *param_1)

{
  (*pcRam801193f4)(*(undefined4 *)(iRam801193f0 + (*param_1 + 0x80) * 4));
  return 0;
}
