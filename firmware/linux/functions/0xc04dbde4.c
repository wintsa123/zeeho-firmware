// 功能：将调用转交给 generic_fh_to_parent，不传入参数。
// 名称：fat_fh_to_parent
// 地址：0xc04dbde4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_fh_to_parent(void)

{
  generic_fh_to_parent();
  return;
}
