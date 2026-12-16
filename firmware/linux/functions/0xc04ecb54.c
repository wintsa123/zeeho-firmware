// 功能：将调用转交给 __debugfs_create_file，不传入参数。
// 名称：debugfs_create_file_unsafe
// 地址：0xc04ecb54
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_create_file_unsafe(void)

{
  __debugfs_create_file();
  return;
}
