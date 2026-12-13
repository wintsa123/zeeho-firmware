// 功能：功能未能确认；可见对 rtnl_register 的调用。
// 名称：neigh_init
// 地址：0xc07ee094
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_init(void)

{
  rtnl_register(0,0x1c,0xc0632085,0,0);
  rtnl_register(0,0x1d,0xc063253d,0,0);
  rtnl_register(0,0x1e,0,0xc0631739,0);
  rtnl_register(0,0x42,0,0xc0631db5,0);
  rtnl_register(0,0x43,0xc062fd31,0,0);
  return 0;
}
