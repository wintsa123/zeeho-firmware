// 功能：功能未能确认；可见对 proc_create_data 的调用。
// 名称：kallsyms_init
// 地址：0xc07e436c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kallsyms_init(void)

{
  proc_create_data("kallsyms",0x124,0,&DAT_c06d0d48,0);
  return 0;
}
