// 功能：显示 scaling_min_freq。
// 名称：show_scaling_min_freq
// 地址：0xc05f0b90
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_scaling_min_freq(int param_1,char *param_2)

{
  sprintf(param_2,"%u\n",*(uint *)(param_1 + 0x24));
  return;
}
