// 功能：功能未能确认；块设备的初始化路径（blk_mq_init），调用 __cpuhp_setup_state。
// 名称：blk_mq_init
// 地址：0xc07e9400
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_mq_init(void)

{
  __cpuhp_setup_state(0x18,"block/mq:dead",0,0,0xc0522261,1);
  __cpuhp_setup_state(0x2b,"block/mq:prepare",0,0xc052200d,0xc0521fed,0);
  return 0;
}
