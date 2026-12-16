// 功能：将调用转交给 __netif_schedule。
// 名称：htb_work_func
// 地址：0xc0642664
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_work_func(int param_1)

{
  __netif_schedule(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x2c) + 4));
  return;
}
