// 功能：将调用转交给 do_readv，不传入参数。
// 名称：sys_readv
// 地址：0xc04934cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_readv(void)

{
  do_readv();
  return;
}
