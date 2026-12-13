// 功能：功能未能确认；可见将 0 写入 DAT_c0800980 的操作。
// 名称：noaliencache_setup
// 地址：0xc07e6c20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 noaliencache_setup(void)

{
  DAT_c0800980 = 0;
  return 1;
}
