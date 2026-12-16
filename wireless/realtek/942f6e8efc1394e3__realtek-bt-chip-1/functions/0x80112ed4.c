// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xb69、0x4672，返回处理结果。
// 名称：FUN_80112ed4
// 地址：0x80112ed4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112ed4(undefined2 *param_1)

{
  (*pcRam80112f00)(4,0xfe,0xb69,0x4672,1,uRam80112efc,*param_1);
  return 0;
}
