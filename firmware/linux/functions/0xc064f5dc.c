// 功能：将调用转交给 kfree。
// 名称：quota_mt_destroy
// 地址：0xc064f5dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void quota_mt_destroy(int param_1)

{
  kfree(*(undefined4 *)(*(int *)(param_1 + 8) + 0x10));
  return;
}
