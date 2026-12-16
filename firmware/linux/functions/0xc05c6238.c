// 功能：将调用转交给 sprintf。
// 名称：maxchild_show
// 地址：0xc05c6238
// 组件：Linux
// 反编译器：Ghidra 12.2

void maxchild_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",*(int *)(param_1 + 0x1fc));
  return;
}
