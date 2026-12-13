// 功能：功能未能确认；可见对 open_softirq、__cpuhp_setup_state 的调用。
// 名称：blk_softirq_init
// 地址：0xc07e93bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_softirq_init(void)

{
  DAT_c081c740 = &DAT_c081c740;
  DAT_c081c744 = &DAT_c081c740;
  open_softirq(4,0xc051ff31);
  __cpuhp_setup_state(0x14,"block/softirq:dead",0,0,0xc051ff7d,0);
  return 0;
}
