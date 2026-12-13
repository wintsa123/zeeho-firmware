// 功能：功能未能确认；可见对 dev_add_offload 的调用。
// 名称：eth_offload_init
// 地址：0xc07ee4c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_offload_init(void)

{
  dev_add_offload(&DAT_c0801680);
  return 0;
}
