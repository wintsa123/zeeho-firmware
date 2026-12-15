// 功能：将调用转交给 alloc_disk_node。
// 名称：alloc_disk
// 地址：0xc0525348
// 组件：Linux
// 反编译器：Ghidra 12.2

void alloc_disk(undefined4 param_1)

{
  alloc_disk_node(param_1,0xffffffff);
  return;
}
