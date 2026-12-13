// 功能：功能未能确认；块设备的初始化路径（blk_softirq_init），调用 open_softirq、__cpuhp_setup_state。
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
