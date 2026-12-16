// 功能：seq_file 迭代函数：调用 next_resource 返回下一个资源节点。
// 名称：r_next
// 地址：0xc0421c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void r_next(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  if (*(int *)(param_2 + 0x1c) == 0) {
    next_resource_part_0(param_2);
    return;
  }
  return;
}
