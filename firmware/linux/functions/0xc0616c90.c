// 功能：将调用转交给 dynamic_dname，不传入参数。
// 名称：sockfs_dname
// 地址：0xc0616c90
// 组件：Linux
// 反编译器：Ghidra 12.2

void sockfs_dname(void)

{
  dynamic_dname();
  return;
}
