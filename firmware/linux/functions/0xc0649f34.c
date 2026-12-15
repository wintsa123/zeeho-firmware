// 功能：netfilter logger 列表的 seq_file next 回调：64 位位置计数加一，超过 13 项返回 NULL，否则返回位置。
// 名称：seq_next
// 地址：0xc0649f34
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * seq_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_3 + 1;
  uVar2 = param_3[1] + (uint)(0xfffffffe < *param_3);
  *param_3 = uVar1;
  param_3[1] = uVar2;
  if ((int)(uint)(uVar1 < 0xd) <= (int)uVar2) {
    param_3 = (uint *)0x0;
  }
  return param_3;
}
