// 功能：将调用转交给 generic_file_llseek_size，不传入参数。
// 名称：empty_dir_llseek
// 地址：0xc04aa978
// 组件：Linux
// 反编译器：Ghidra 12.2

void empty_dir_llseek(void)

{
  generic_file_llseek_size();
  return;
}
