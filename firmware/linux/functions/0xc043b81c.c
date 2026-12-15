// 功能：从 PM QoS 通知链注销 notifier：调用 blocking_notifier_chain_unregister。
// 名称：pm_qos_remove_notifier
// 地址：0xc043b81c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_qos_remove_notifier(int param_1)

{
  blocking_notifier_chain_unregister
            (*(undefined4 *)(**(int **)(&DAT_c06d0578 + param_1 * 4) + 0x18));
  return;
}
