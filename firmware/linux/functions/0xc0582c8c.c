// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：device_show_ulong
// 地址：0xc0582c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_show_ulong(undefined4 param_1,int param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%lx\n",**(ulong **)(param_2 + 0x10));
  return;
}
