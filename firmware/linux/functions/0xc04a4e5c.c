// 功能：将调用转交给 module_put。
// 名称：put_filesystem
// 地址：0xc04a4e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_filesystem(int param_1)

{
  module_put(*(undefined4 *)(param_1 + 0x10));
  return;
}
