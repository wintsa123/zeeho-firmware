// 功能：将调用转交给 __configfs_open_file。
// 名称：configfs_open_bin_file
// 地址：0xc04cf7bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_open_bin_file(undefined4 param_1,undefined4 param_2)

{
  __configfs_open_file(param_1,param_2,8);
  return;
}
