// 功能：显示 initsize。
// 名称：show_initsize
// 地址：0xc045292c
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_initsize(undefined4 param_1,int param_2,char *param_3)

{
  sprintf(param_3,"%u\n",*(uint *)(*(int *)(param_2 + 0x24) + 0xec));
  return;
}
