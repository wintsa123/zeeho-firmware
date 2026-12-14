// 功能：注册 /proc/modules 表项，导出已加载内核模块列表。
// 名称：proc_modules_init
// 地址：0xc07e4348
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_modules_init(void)

{
  proc_create_data("modules",0,0,&DAT_c06d0bb4,0);
  return 0;
}
