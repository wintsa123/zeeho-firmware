// 功能：注册 /proc/filesystems 表项，展示已注册的文件系统类型。
// 名称：proc_filesystems_init
// 地址：0xc07e7cfe
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_filesystems_init(void)

{
  proc_create_data("filesystems",0,0,&DAT_c06d2ef8,0);
  return 0;
}
