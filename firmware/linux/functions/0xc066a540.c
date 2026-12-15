// 功能：SYN-ACK 超时统计回调：仅将全局重传统计计数加一（对应 SYNACK 超时 MIB 项），无其他业务动作。
// 名称：tcp_syn_ack_timeout
// 地址：0xc066a540
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_syn_ack_timeout(void)

{
  iRam000000c0 = iRam000000c0 + 1;
  return;
}
