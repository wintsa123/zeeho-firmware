// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x337f，返回处理结果。
// 名称：FUN_80115938
// 地址：0x80115938
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80115938(void)

{
  undefined4 uVar1;

  uVar1 = (*pcRam8011596c)(0xff);
  (*pcRam80115974)(1,0xfa,0x337f,30000,1,uRam80115970,uVar1);
  return 0;
}
