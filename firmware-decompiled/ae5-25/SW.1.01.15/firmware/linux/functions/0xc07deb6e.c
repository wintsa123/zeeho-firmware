// 功能：功能未能确认；可见将 param_1 写入 DAT_c07f6058 的操作。
// 名称：root_data_setup
// 地址：0xc07deb6e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 root_data_setup(undefined4 param_1)

{
  DAT_c07f6058 = param_1;
  return 1;
}
