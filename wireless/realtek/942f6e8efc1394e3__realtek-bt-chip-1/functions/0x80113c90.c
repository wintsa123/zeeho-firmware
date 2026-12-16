// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_80113c90
// 地址：0x80113c90
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113c90(void)

{
  if (*piRam80113cb8 != -1) {
    *(undefined4 *)(iRam80113cbc + *piRam80113cb8 * 0x1c + 0xc) = uRam80113cc0;
  }
  (*pcRam80113cc4)();
  return;
}
