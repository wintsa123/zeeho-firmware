// 功能：将调用转交给 scnprintf。
// 名称：sysfs_format_mac
// 地址：0xc063d268
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_format_mac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  scnprintf(param_1,0x1000,"%*phC\n",param_3,param_2);
  return;
}
