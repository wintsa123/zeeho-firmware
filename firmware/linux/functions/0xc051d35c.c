// 功能：计算 flush 序列的下一个待处理位：对已完成的序列号取反并在加一后提取最低置位，返回对应 2 的幂掩码，用于推进 flush 状态机。
// 名称：blk_flush_cur_seq
// 地址：0xc051d35c
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_flush_cur_seq(int param_1)

{
  return 1 << (0x1fU - LZCOUNT(*(uint *)(param_1 + 0x5c) + 1 & ~*(uint *)(param_1 + 0x5c)) & 0xff);
}
