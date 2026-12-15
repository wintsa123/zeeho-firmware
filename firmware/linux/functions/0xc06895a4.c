// 功能：xfrm4输出收尾：清零临时结构并调用xfrm_output执行实际加密输出。
// 名称：xfrm4_output_finish
// 地址：0xc06895a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_output_finish(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  __memzero(param_2 + 0x18);
  *(ushort *)(param_2 + 0x2c) = *(ushort *)(param_2 + 0x2c) | 4;
  xfrm_output(param_1,param_2,extraout_r2,param_4);
  return;
}
