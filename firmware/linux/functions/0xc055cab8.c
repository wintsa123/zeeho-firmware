// 功能：将调用转交给 show_mem。
// 名称：fn_show_mem
// 地址：0xc055cab8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fn_show_mem(void)

{
  show_mem(0);
  return;
}
