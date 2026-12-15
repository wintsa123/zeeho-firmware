// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_801193d0
// 地址：0x801193d0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_801193d0(byte *param_1)

{
  (*pcRam801193f4)(*(undefined4 *)(iRam801193f0 + (*param_1 + 0x80) * 4));
  return 0;
}
