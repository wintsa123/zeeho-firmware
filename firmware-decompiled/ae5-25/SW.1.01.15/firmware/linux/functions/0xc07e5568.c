// 功能：功能未能确认；可见对 proc_create_data 的调用。
// 名称：setup_vmstat
// 地址：0xc07e5568
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 setup_vmstat(void)

{
  proc_create_data("buddyinfo",0x124,0,&DAT_c06d1c00,0);
  proc_create_data("pagetypeinfo",0x100,0,&DAT_c06d1c78,0);
  proc_create_data("vmstat",0x124,0,&DAT_c06d1cf0,0);
  proc_create_data("zoneinfo",0x124,0,&DAT_c06d1d68,0);
  return 0;
}
