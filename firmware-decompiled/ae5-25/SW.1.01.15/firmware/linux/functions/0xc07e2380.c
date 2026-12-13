// 功能：功能未能确认；可见对 psu_create_procfs_entry、Init_Sppsu_List 的调用。
// 名称：sp_psu_init
// 地址：0xc07e2380
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_psu_init(void)

{
  psu_create_procfs_entry();
  Init_Sppsu_List();
  return 0;
}
