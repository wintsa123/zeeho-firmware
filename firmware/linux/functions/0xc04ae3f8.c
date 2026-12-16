// 功能：将调用转交给 sys_sync_file_range，不传入参数。
// 名称：sys_sync_file_range2
// 地址：0xc04ae3f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_sync_file_range2(void)

{
  sys_sync_file_range();
  return;
}
