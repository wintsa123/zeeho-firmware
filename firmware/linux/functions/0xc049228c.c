// 功能：将调用转交给 generic_file_llseek_size，不传入参数。
// 名称：generic_file_llseek
// 地址：0xc049228c
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_file_llseek(void)

{
  generic_file_llseek_size();
  return;
}
