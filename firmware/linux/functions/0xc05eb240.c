// 功能：将调用转交给 sprintf。
// 名称：name_show
// 地址：0xc05eb240
// 组件：Linux
// 反编译器：Ghidra 12.2

void name_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%s\n",(char *)(param_1 + 0x140));
  return;
}
