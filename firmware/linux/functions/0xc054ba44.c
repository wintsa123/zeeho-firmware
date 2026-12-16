// 功能：显示 pan。
// 名称：show_pan
// 地址：0xc054ba44
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_pan(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%d,%d\n",*(int *)(*(int *)(param_1 + 0x4c) + 0x34),
           *(int *)(*(int *)(param_1 + 0x4c) + 0x38));
  return;
}
