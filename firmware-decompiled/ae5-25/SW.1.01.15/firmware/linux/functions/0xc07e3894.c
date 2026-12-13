// 功能：功能未能确认；可见对 open_softirq、rcu_early_boot_tests 的调用。
// 名称：rcu_init
// 地址：0xc07e3894
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_init(void)

{
  open_softirq(9,0xc04430cd);
  rcu_early_boot_tests();
  return;
}
