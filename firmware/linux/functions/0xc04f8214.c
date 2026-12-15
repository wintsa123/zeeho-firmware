// 功能：比较两个块序列对（块号,序列号）：先比较第一个 32 位字段，相等时比较第二字段，返回差值供排序使用。
// 名称：yaffs2_ybicmp
// 地址：0xc04f8214
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs2_ybicmp(int *param_1,int *param_2)

{
  int iVar1;

  if (*param_1 == *param_2) {
    iVar1 = param_1[1] - param_2[1];
  }
  else {
    iVar1 = *param_1 - *param_2;
  }
  return iVar1;
}
