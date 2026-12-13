// 功能：功能未能确认；可见对 proc_create_data 的调用。
// 名称：proc_version_init
// 地址：0xc07e8598
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_version_init(void)

{
  proc_create_data("version",0,0,&DAT_c06d5f88,0);
  return 0;
}
