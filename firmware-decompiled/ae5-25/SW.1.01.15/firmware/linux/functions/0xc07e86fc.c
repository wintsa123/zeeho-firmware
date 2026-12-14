// 功能：注册 /proc/kpagecount 与 /proc/kpageflags 表项，供查询物理页引用计数与页标志。
// 名称：proc_page_init
// 地址：0xc07e86fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_page_init(void)

{
  proc_create_data("kpagecount",0x100,0,&DAT_c06d66f8,0);
  proc_create_data("kpageflags",0x100,0,&DAT_c06d6770,0);
  return 0;
}
