// 功能：将 *(undefined4 *)(param_1 + 0x14) 写入 *param_2。
// 名称：zs_pool_stats
// 地址：0xc048d8a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void zs_pool_stats(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  return;
}
