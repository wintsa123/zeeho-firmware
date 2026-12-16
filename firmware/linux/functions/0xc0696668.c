// 功能：seq_file 下一个 unix socket 回调：调用遍历辅助取得下一项并递增位置。
// 名称：unix_seq_next
// 地址：0xc0696668
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_seq_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  unix_next_socket_constprop_0(param_2,param_3);
  return;
}
