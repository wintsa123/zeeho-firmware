// 功能：注册 /proc/slabinfo 表项，输出 slab 缓存使用统计。
// 名称：slab_proc_init
// 地址：0xc07e5caa
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 slab_proc_init(void)

{
  proc_create_data("slabinfo",0x180,0,&DAT_c06d1f6c,0);
  return 0;
}
