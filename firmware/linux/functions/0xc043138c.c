// 功能：执行内核关机：发送 poweroff 通知、禁用辅助程序、关闭设备与 syscore，迁移 CPU 后调用 machine_power_off，并检查 pm_power_off 回调是否为空。
// 名称：kernel_power_off
// 地址：0xc043138c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kernel_power_off(void)

{
  blocking_notifier_call_chain(&DAT_c0809008,3,0);
  DAT_c0800804 = 3;
  __usermodehelper_disable(2);
  device_shutdown();
  if (_DAT_c0838500 != (code *)0x0) {
    (*_DAT_c0838500)();
  }
  migrate_to_reboot_cpu();
  syscore_shutdown();
  printk(&DAT_c074e5a4);
  kmsg_dump(6);
  machine_power_off();
  return;
}
