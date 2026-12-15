// 功能：XFRM IPv6输出收尾：清零必要字段后调用xfrm_output继续封装与发送。
// 名称：xfrm6_output_finish
// 地址：0xc06bbb98
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_output_finish(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  __memzero(param_2 + 0x18,0x14);
  *(ushort *)(param_2 + 0x28) = *(ushort *)(param_2 + 0x28) | 1;
  xfrm_output(param_1,param_2,extraout_r2,param_4);
  return;
}
