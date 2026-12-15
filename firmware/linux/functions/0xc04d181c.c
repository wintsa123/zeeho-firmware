// 功能：将调用转交给 simple_release_fs。
// 名称：configfs_release_fs
// 地址：0xc04d181c
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_release_fs(void)

{
  simple_release_fs(&DAT_c0845c08,0xc0845c04);
  return;
}
