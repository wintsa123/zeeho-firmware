// 功能：返回表达式 (*(uint *)(param_1 + 0x30) & 3) >> 1 的值。
// 名称：blk_mq_request_started
// 地址：0xc0520744
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blk_mq_request_started(int param_1)

{
  return (*(uint *)(param_1 + 0x30) & 3) >> 1;
}
