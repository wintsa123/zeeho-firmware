// 功能：将调用转交给 remove_proc_entry。
// 名称：ping_proc_unregister
// 地址：0xc06824d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_proc_unregister(int param_1,undefined4 *param_2)

{
  remove_proc_entry(*param_2,*(undefined4 *)(param_1 + 0x5c));
  return;
}
