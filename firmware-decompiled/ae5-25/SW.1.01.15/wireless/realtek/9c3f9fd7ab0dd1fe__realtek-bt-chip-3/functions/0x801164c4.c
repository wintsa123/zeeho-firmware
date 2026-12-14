// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x200e。
// 名称：FUN_801164c4
// 地址：0x801164c4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801164c4(undefined1 param_1)

{
  undefined1 auStack_10 [3];
  undefined1 uStack_d;

  (*pcRam801164f4)(0x200e,auStack_10);
  uStack_d = param_1;
  (*pcRam801164f8)(0xe,auStack_10,4);
  *puRam801164fc = 0;
  return;
}
