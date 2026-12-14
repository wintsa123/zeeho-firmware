// 功能：功能未能确认。读取 0xb600005e 的半字，按 v1 是否为零选择路径，在 0x80113e76 经 v1 转交处理。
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
