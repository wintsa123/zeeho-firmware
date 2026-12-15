// 功能：注册 /proc/kallsyms 表项，导出内核符号地址表。
// 名称：kallsyms_init
// 地址：0xc07e436c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kallsyms_init(void)

{
  proc_create_data("kallsyms",0x124,0,&DAT_c06d0d48,0);
  return 0;
}
