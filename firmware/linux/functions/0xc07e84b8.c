// 功能：注册 /proc/devices 表项，输出已注册的字符设备与块设备主设备号。
// 名称：proc_devices_init
// 地址：0xc07e84b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_devices_init(void)

{
  proc_create_data("devices",0,0,&DAT_c06d5ca0,0);
  return 0;
}
