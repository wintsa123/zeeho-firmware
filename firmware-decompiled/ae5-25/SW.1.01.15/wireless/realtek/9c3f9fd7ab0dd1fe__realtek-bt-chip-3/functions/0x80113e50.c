// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x4000、0xbfff、0x100。
// 名称：FUN_80113e50
// 地址：0x80113e50
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113e50(void)

{
  if ((*puRam80113ea8 & 0x4000) != 0) {
    (*(code *)*puRam80113eac)(0x5e,*puRam80113ea8 & 0xbfff);
  }
  if ((*puRam80113eb0 & 0x100) != 0) {
    (*(code *)*puRam80113eac)(0x120,*puRam80113eb0 & 0xfeff);
  }
  return;
}
