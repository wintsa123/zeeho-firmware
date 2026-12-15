// 功能：显示 sampling_down_factor。
// 名称：show_sampling_down_factor
// 地址：0xc05f34a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_sampling_down_factor(int param_1,char *param_2)

{
  sprintf(param_2,"%u\n",*(uint *)(param_1 + 0x4c));
  return;
}
