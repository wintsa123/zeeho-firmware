// 功能：注册 /proc/execdomains proc 表项，展示内核已注册的 binfmt 执行域列表。
// 名称：proc_execdomains_init
// 地址：0xc07e253a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_execdomains_init(void)

{
  proc_create_data("execdomains",0,0,&DAT_c06cfdc8,0);
  return 0;
}
