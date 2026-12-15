// 功能：将调用转交给 path_setxattr，不传入参数。
// 名称：sys_lsetxattr
// 地址：0xc04a95fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_lsetxattr(void)

{
  path_setxattr();
  return;
}
