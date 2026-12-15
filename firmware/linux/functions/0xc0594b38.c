// 功能：将调用转交给 sprintf。
// 名称：als308_enable_show
// 地址：0xc0594b38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void als308_enable_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",*(int *)(_DAT_c0849870 + 0x5c));
  return;
}
