// 功能：将调用转交给 radix_tree_delete_item。
// 名称：radix_tree_delete
// 地址：0xc0531f2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void radix_tree_delete(undefined4 param_1,undefined4 param_2)

{
  radix_tree_delete_item(param_1,param_2,0);
  return;
}
