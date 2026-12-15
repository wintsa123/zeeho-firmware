// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xff00。
// 名称：FUN_80115094
// 地址：0x80115094
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80115094(int param_1)

{
  if (*(byte *)(param_1 + 3) < 0x28) {
    *puRam801150d0 = *puRam801150d0 & 0xff00 | *puRam801150d0 & 0xfc | 3;
  }
  (*pcRam801150d4)();
  return;
}
