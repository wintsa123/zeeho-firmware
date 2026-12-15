// 功能：将调用转交给 __swap_duplicate。
// 名称：swapcache_prepare
// 地址：0xc048981c
// 组件：Linux
// 反编译器：Ghidra 12.2

void swapcache_prepare(undefined4 param_1)

{
  __swap_duplicate(param_1,0x40);
  return;
}
