// 功能：将调用转交给 __alloc_pages_nodemask。
// 名称：alloc_migrate_target
// 地址：0xc048d78c
// 组件：Linux
// 反编译器：Ghidra 12.2

void alloc_migrate_target(void)

{
  __alloc_pages_nodemask(0x24200c8,0,&DAT_c0834478);
  return;
}
