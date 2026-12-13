// 功能：功能未能确认；可见对 proc_create_data 的调用。
// 名称：proc_devices_init
// 地址：0xc07e84b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_devices_init(void)

{
  proc_create_data("devices",0,0,&DAT_c06d5ca0,0);
  return 0;
}
