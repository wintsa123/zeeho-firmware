// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x329。
// 名称：FUN_801144ac
// 地址：0x801144ac
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801144ac(void)

{
  undefined4 uStack_c;

  (*pcRam801144f4)(1,0,0);
  (*pcRam80114504)(*puRam80114500,*puRam801144f8,*puRam801144fc,0x329,uStack_c);
  *puRam8011450c = ~(ushort)(1 << (*pbRam80114508 & 0x1f)) & *puRam8011450c;
  return;
}
