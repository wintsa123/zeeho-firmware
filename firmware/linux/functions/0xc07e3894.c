// 功能：初始化 RCU：打开 RCU softirq 并将其处理函数注册到软中断表，随后运行 RCU 早期启动自检。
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
