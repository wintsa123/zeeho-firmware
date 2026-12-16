// 功能：释放模块 modinfo 中保存的 srcversion 字符串（+0x84），并把该字段清空。
// 名称：free_modinfo_srcversion
// 地址：0xc04526a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_modinfo_srcversion(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}
