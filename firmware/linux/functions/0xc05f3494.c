// 功能：显示 ignore_nice_load。
// 名称：show_ignore_nice_load
// 地址：0xc05f3494
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_ignore_nice_load(int param_1,char *param_2)

{
  sprintf(param_2,"%u\n",*(uint *)(param_1 + 0x44));
  return;
}
