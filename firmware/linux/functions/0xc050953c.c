// 功能：shash 异步适配 digest：准备内部 tfm 并调用 shash_ahash_digest 完成摘要计算。
// 名称：shash_async_digest
// 地址：0xc050953c
// 组件：Linux
// 反编译器：Ghidra 12.2

void shash_async_digest(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x14);
  shash_ahash_digest(param_1,param_1 + 0x40);
  return;
}
