// 功能：比较两个字符串（strcmp）。
// 名称：cmp_name
// 地址：0xc04524fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void cmp_name(char *param_1,int param_2)

{
  strcmp(param_1,*(char **)(param_2 + 4));
  return;
}
