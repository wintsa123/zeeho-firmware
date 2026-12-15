// 功能：seq_file 链表迭代的 next 回调：把 pos 加一并处理进位，当前元素是表头时返回 NULL，否则返回下一节点
// 名称：seq_list_next
// 地址：0xc04a7de0
// 组件：Linux
// 反编译器：Ghidra 12.2

int seq_list_next(int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_3;
  iVar1 = *param_1;
  *param_3 = uVar2 + 1;
  if (iVar1 == param_2) {
    iVar1 = 0;
  }
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  return iVar1;
}
