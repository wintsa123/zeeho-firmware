// 功能：功能未能确认；可见对 ipc_init_ids 的调用。
// 名称：ipc_ns_init
// 地址：0xc07e8d48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipc_ns_init(void)

{
  DAT_c081a5e4 = 0x1000;
  DAT_c081a5d8 = 0xfeffffff;
  DAT_c081a5dc = 0xfeffffff;
  DAT_c081a5e8 = 0;
  DAT_c081a5e0 = 0;
  ipc_init_ids(&DAT_c081a580);
  return 0;
}
