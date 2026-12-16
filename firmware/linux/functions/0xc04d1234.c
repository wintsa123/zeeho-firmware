// 功能：返回表达式 (*(uint *)(param_1 + 0x24) & 0x400) == 0 的值。
// 名称：configfs_dirent_is_ready
// 地址：0xc04d1234
// 组件：Linux
// 反编译器：Ghidra 12.2

bool configfs_dirent_is_ready(int param_1)

{
  return (*(uint *)(param_1 + 0x24) & 0x400) == 0;
}
