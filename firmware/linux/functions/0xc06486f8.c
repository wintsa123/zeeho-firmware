// 功能：将调用转交给 mutex_lock。
// 名称：genl_lock
// 地址：0xc06486f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void genl_lock(void)

{
  mutex_lock(&DAT_c082f9f8);
  return;
}
