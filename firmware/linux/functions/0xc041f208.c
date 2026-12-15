// 功能：将调用转交给 __warn，不传入参数。
// 名称：warn_slowpath_null
// 地址：0xc041f208
// 组件：Linux
// 反编译器：Ghidra 12.2

void warn_slowpath_null(void)

{
  __warn();
  return;
}
