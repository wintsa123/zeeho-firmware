// 功能：初始化 blk-mq 的 CPU 热插拔状态：注册 block/mq:dead 与 block/mq:prepare 两个 cpuhp 状态，用于管理每 CPU 软件队列在 CPU 下线/准备时的处理。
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
