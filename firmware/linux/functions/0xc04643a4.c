// 功能：将调用转交给 mempool_create_node，不传入参数。
// 名称：mempool_create
// 地址：0xc04643a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void mempool_create(void)

{
  mempool_create_node();
  return;
}
