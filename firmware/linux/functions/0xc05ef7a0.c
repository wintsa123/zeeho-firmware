// 功能：将调用转交给 watchdog_unregister_device。
// 名称：devm_watchdog_unregister_device
// 地址：0xc05ef7a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_watchdog_unregister_device(undefined4 param_1,undefined4 *param_2)

{
  watchdog_unregister_device(*param_2);
  return;
}
