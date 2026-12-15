// 功能：将调用转交给 kfree。
// 名称：statistic_mt_destroy
// 地址：0xc064f684
// 组件：Linux
// 反编译器：Ghidra 12.2

void statistic_mt_destroy(int param_1)

{
  kfree(*(undefined4 *)(*(int *)(param_1 + 8) + 0x10));
  return;
}
