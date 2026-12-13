// 功能：功能未能确认；可见将 10 写入 DAT_c080a5e8 的操作。
// 名称：debug_kernel
// 地址：0xc07de34e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debug_kernel(void)

{
  DAT_c080a5e8 = 10;
  return 0;
}
