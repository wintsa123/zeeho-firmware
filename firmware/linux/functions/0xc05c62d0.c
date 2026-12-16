// 功能：将调用转交给 sprintf。
// 名称：bMaxPacketSize0_show
// 地址：0xc05c62d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void bMaxPacketSize0_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",(uint)*(byte *)(param_1 + 0x13f));
  return;
}
