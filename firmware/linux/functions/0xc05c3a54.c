// 功能：将调用转交给 pm_runtime_allow。
// 名称：usb_enable_autosuspend
// 地址：0xc05c3a54
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_enable_autosuspend(int param_1)

{
  pm_runtime_allow(param_1 + 0x70);
  return;
}
