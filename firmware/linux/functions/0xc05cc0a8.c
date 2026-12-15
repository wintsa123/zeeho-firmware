// 功能：将调用转交给 sprintf。
// 名称：max_sectors_show
// 地址：0xc05cc0a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void max_sectors_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u\n",*(uint *)(*(int *)(param_1 + -0xe4) + 0x2fc));
  return;
}
