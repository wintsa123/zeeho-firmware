// 功能：将调用转交给 proc_alloc_inum。
// 名称：proc_self_init
// 地址：0xc07e85e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_self_init(void)

{
  proc_alloc_inum(&DAT_c0844bc8);
  return;
}
