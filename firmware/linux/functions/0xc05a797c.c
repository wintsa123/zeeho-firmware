// 功能：MTD 重启通知回调：从 notifier_block 定位所属 mtd_info 并调用其重启前处理回调，随后返回 NOTIFY_DONE。
// 名称：mtd_reboot_notifier
// 地址：0xc05a797c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_reboot_notifier(int param_1)

{
  (**(code **)(param_1 + -0x10))(param_1 + -0xcc);
  return 0;
}
