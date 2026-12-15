// 功能：显示 fbstate。
// 名称：show_fbstate
// 地址：0xc054b9c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_fbstate(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%d\n",*(int *)(*(int *)(param_1 + 0x4c) + 0x23c));
  return;
}
