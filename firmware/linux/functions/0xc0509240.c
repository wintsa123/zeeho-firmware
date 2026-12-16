// 功能：将调用转交给 shash_ahash_update。
// 名称：shash_async_update
// 地址：0xc0509240
// 组件：Linux
// 反编译器：Ghidra 12.2

void shash_async_update(int param_1)

{
  shash_ahash_update(param_1,param_1 + 0x40);
  return;
}
