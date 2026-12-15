// 功能：seq_file 单条目迭代的 next 回调：把当前位置 pos 的 64 位计数加一并处理进位，使单条目读取只遍历一次
// 名称：single_next
// 地址：0xc04a7d84
// 组件：Linux
// 反编译器：Ghidra 12.2

void single_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  return;
}
