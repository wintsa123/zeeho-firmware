// 功能：seq_file 的 next 回调：递增 64 位位置计数 pos，然后调用 __netlink_seq_next 取下一个 socket 并写回位置。
// 名称：netlink_seq_next
// 地址：0xc06462cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_seq_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  __netlink_seq_next();
  return;
}
