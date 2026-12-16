// 功能：将调用转交给 path_getxattr，不传入参数。
// 名称：sys_getxattr
// 地址：0xc04a9670
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_getxattr(void)

{
  path_getxattr();
  return;
}
