// 功能：功能未能确认；可见对 strncpy 的调用。
// 名称：elevator_setup
// 地址：0xc07e92b6
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 elevator_setup(char *param_1)

{
  strncpy(&DAT_c0847ae4,param_1,0xf);
  return 1;
}
