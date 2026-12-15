// 功能：将调用转交给 fixed_size_llseek，不传入参数。
// 名称：mtdchar_lseek
// 地址：0xc05abc34
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtdchar_lseek(void)

{
  fixed_size_llseek();
  return;
}
