// 功能：将调用转交给 blocking_notifier_chain_register。
// 名称：pm_qos_add_notifier
// 地址：0xc043b808
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_qos_add_notifier(int param_1)

{
  blocking_notifier_chain_register(*(undefined4 *)(**(int **)(&DAT_c06d0578 + param_1 * 4) + 0x18));
  return;
}
