// 功能：功能未能确认；可见对 proc_create_data 的调用。
// 名称：proc_vmalloc_init
// 地址：0xc07e5f7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_vmalloc_init(void)

{
  proc_create_data("vmallocinfo",0x100,0,&DAT_c06d23d0,0);
  return 0;
}
