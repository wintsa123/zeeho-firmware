// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xff00。
// 名称：FUN_801150d8
// 地址：0x801150d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801150d8(int param_1)

{
  if (*(byte *)(param_1 + 3) < 0x28) {
    *puRam80115114 = *puRam80115114 & 0xff00 | *puRam80115114 & 0xfc | 3;
  }
  (*pcRam80115118)();
  return;
}
