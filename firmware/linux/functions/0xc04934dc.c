// 功能：将调用转交给 do_preadv，不传入参数。
// 名称：sys_preadv
// 地址：0xc04934dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_preadv(void)

{
  do_preadv();
  return;
}
