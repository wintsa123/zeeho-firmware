// 功能：显示 prot_guard_type。
// 名称：show_prot_guard_type
// 地址：0xc059d0b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_prot_guard_type(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%hd\n",(ushort)*(byte *)(param_1 + -0x154));
  return;
}
