// 功能：将调用转交给 bucket_table_free。
// 名称：bucket_table_free_rcu
// 地址：0xc053cbb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void bucket_table_free_rcu(int param_1)

{
  bucket_table_free(param_1 + -0x1c);
  return;
}
