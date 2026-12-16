// 功能：将调用转交给 path_listxattr，不传入参数。
// 名称：sys_llistxattr
// 地址：0xc04a96d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_llistxattr(void)

{
  path_listxattr();
  return;
}
