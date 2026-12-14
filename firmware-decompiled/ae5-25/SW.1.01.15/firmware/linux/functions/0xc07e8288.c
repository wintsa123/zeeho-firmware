// 功能：注册 /proc/locks 表项，输出当前文件锁状态。
// 名称：proc_locks_init
// 地址：0xc07e8288
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_locks_init(void)

{
  proc_create_data("locks",0,0,&DAT_c06d3cdc,0);
  return 0;
}
