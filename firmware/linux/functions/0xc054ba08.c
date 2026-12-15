// 功能：显示 name。
// 名称：show_name
// 地址：0xc054ba08
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_name(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%s\n",(char *)(*(int *)(param_1 + 0x4c) + 0xc4));
  return;
}
