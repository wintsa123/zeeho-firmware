// 功能：功能未能确认；可见对 register_cpu 的调用。
// 名称：topology_init
// 地址：0xc07df290
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 topology_init(void)

{
  DAT_c0804e8c = 0;
  register_cpu(&DAT_c0804e88,0);
  return 0;
}
