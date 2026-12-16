// 功能：显示 modinfo_version。
// 名称：show_modinfo_version
// 地址：0xc04529b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_modinfo_version(undefined4 param_1,int param_2,undefined4 param_3)

{
  scnprintf(param_3,0x1000,"%s\n",*(undefined4 *)(*(int *)(param_2 + 0x24) + 0x80));
  return;
}
