// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80111f18
// 地址：0x80111f18
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80111f18(int param_1)

{
  if ((*(byte *)(param_1 + 3) & 9) != 0) {
    (*pcRam80111f34)();
  }
  return 0;
}
