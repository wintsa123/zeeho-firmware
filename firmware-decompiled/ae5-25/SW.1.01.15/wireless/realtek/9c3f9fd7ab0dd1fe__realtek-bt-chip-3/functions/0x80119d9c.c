// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_80119d9c
// 地址：0x80119d9c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119d9c(void)

{
  if (*piRam80119dc4 != -1) {
    *(undefined4 *)(iRam80119dc8 + *piRam80119dc4 * 0x1c + 0xc) = uRam80119dcc;
  }
  (*pcRam80119dd0)();
  return;
}
