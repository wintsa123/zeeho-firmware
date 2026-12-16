// 功能：将调用转交给 printk。
// 名称：k_lowercase
// 地址：0xc0613926
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_lowercase(void)

{
  printk(&DAT_c0764d10);
  return;
}
