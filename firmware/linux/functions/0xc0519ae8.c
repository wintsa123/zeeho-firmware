// 功能：把请求标记为 BLOCK_PC 透传命令类型，并清零请求中的命令缓冲区，供 SG_IO 等底层命令重新填写 CDB。
// 名称：blk_rq_set_block_pc
// 地址：0xc0519ae8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_rq_set_block_pc(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 2;
  __memzero(param_1 + 0xa0,0x10);
  return;
}
