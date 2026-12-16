// 功能：将调用转交给 path_getxattr，不传入参数。
// 名称：sys_lgetxattr
// 地址：0xc04a9680
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_lgetxattr(void)

{
  path_getxattr();
  return;
}
