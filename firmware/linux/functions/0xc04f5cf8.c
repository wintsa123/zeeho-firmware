// 功能：计算当前 checkpoint 校验和：由 dev+0x130 的累加和 (int<<8) 与 dev+0x134 的低字节异或折叠为 32 位值写入输出参数。
// 名称：yaffs2_get_checkpt_sum
// 地址：0xc04f5cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs2_get_checkpt_sum(int param_1,uint *param_2)

{
  *param_2 = (uint)*(byte *)(param_1 + 0x134) | *(int *)(param_1 + 0x130) << 8;
  return 1;
}
