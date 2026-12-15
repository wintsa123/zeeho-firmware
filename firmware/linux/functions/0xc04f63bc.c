// 功能：通过表中偏移 0xa4 处的函数指针转发调用。
// 名称：yaffs_query_init_block_state
// 地址：0xc04f63bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_query_init_block_state(int param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0xc04f63cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xa4))(param_1,param_2 - *(int *)(param_1 + 0xfc));
  return;
}
