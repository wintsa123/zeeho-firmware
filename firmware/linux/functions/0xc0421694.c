// 功能：在关中断下将指定软中断号置入 pending 位图 _DAT_c0838000。
// 名称：__raise_softirq_irqoff
// 地址：0xc0421694
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __raise_softirq_irqoff(uint param_1)

{
  _DAT_c0838000 = _DAT_c0838000 | 1 << (param_1 & 0xff);
  return;
}
