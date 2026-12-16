// 功能：将调用转交给 debugfs_create_file_unsafe，不传入参数。
// 名称：debugfs_create_blob
// 地址：0xc04edc0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_create_blob(void)

{
  debugfs_create_file_unsafe();
  return;
}
