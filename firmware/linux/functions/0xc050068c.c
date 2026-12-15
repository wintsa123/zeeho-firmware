// 功能：调用 strcmp 比较两个字符串。
// 名称：key_default_cmp
// 地址：0xc050068c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool key_default_cmp(int param_1,int param_2)

{
  int iVar1;

  iVar1 = strcmp(*(char **)(param_1 + 0x4c),*(char **)(param_2 + 4));
  return iVar1 == 0;
}
