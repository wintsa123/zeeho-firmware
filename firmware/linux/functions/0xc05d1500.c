// 功能：将调用转交给 sprintf。
// 名称：ext_prop_type_show
// 地址：0xc05d1500
// 组件：Linux
// 反编译器：Ghidra 12.2

void ext_prop_type_show(int param_1,char *param_2)

{
  sprintf(param_2,"%d",(uint)*(byte *)(param_1 + -0x14));
  return;
}
