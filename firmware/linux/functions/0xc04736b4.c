// 功能：将调用转交给 shmem_getpage_gfp_constprop_0，不传入参数。
// 名称：shmem_getpage
// 地址：0xc04736b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void shmem_getpage(void)

{
  shmem_getpage_gfp_constprop_0();
  return;
}
