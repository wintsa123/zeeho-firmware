// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：sensors_enable_show
// 地址：0xc0613488
// 组件：Linux
// 反编译器：Ghidra 12.2

void sensors_enable_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%u\n",*(uint *)(*(int *)(param_1 + 0x4c) + 0x40));
  return;
}
