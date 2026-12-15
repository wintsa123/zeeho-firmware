// 功能：将调用转交给 dynamic_dname，不传入参数。
// 名称：anon_inodefs_dname
// 地址：0xc04bb458
// 组件：Linux
// 反编译器：Ghidra 12.2

void anon_inodefs_dname(void)

{
  dynamic_dname();
  return;
}
