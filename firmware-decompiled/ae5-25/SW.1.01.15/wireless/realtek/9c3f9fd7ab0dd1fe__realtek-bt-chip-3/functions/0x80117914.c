// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_80117914
// 地址：0x80117914
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80117914(void)

{
  if (*piRam80117934 != -1) {
    (*pcRam80117938)();
  }
  (*pcRam8011793c)();
  return;
}
