// 功能：功能未能确认；可见将 4 写入 DAT_c080a5e8 的操作。
// 名称：quiet_kernel
// 地址：0xc07de35e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 quiet_kernel(void)

{
  DAT_c080a5e8 = 4;
  return 0;
}
