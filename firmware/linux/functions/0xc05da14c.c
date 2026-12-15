// 功能：释放端点自动分配结果：清空 ep_autoconfig 结构中的使能标志与已分配端点指针。
// 名称：usb_ep_autoconfig_release
// 地址：0xc05da14c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_ep_autoconfig_release(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  return;
}
