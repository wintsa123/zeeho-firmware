// 功能：将调用转交给 gic_init。
// 名称：sp_init_irq
// 地址：0xc07e1a14
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_init_irq(void)

{
  gic_init(0,0x1d,0xf0820000,0xf0821000);
  return;
}
