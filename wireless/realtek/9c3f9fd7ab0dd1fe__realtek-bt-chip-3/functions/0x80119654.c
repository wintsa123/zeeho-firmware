// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1143、0x4672，返回处理结果。
// 名称：FUN_80119654
// 地址：0x80119654
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80119654(undefined4 *param_1)

{
  (*pcRam80119680)(4,0xfe,0x1143,0x4672,1,uRam8011967c,*param_1);
  return 0;
}
