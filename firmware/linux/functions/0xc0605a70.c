// 功能：显示 country。
// 名称：show_country
// 地址：0xc0605a70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_country(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02x\n",(uint)*(byte *)(param_1 + -0xc54));
  return 3;
}
