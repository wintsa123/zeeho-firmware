// 功能：将调用转交给 __kmalloc。
// 名称：mempool_kmalloc
// 地址：0xc046402c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mempool_kmalloc(undefined4 param_1,undefined4 param_2)

{
  __kmalloc(param_2,param_1);
  return;
}
