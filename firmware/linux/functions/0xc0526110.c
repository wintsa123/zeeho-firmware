// 功能：将调用转交给 sprintf。
// 名称：part_inflight_show
// 地址：0xc0526110
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_inflight_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%8u %8u\n",*(uint *)(param_1 + 0x14c),*(uint *)(param_1 + 0x150));
  return;
}
