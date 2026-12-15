// 功能：返回表达式 param_1 == &DAT_c0819ed0 的值。
// 名称：configfs_is_root
// 地址：0xc04d17e8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool configfs_is_root(undefined *param_1)

{
  return param_1 == &DAT_c0819ed0;
}
