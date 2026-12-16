// 功能：将调用转交给 sprintf。
// 名称：iad_bInterfaceCount_show
// 地址：0xc05c64a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void iad_bInterfaceCount_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02d\n",(uint)*(byte *)(*(int *)(param_1 + -0x14) + 3));
  return;
}
