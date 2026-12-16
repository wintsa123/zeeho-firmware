// 功能：将调用转交给 dec_usb_memory_use_count。
// 名称：usbdev_vm_close
// 地址：0xc05c7520
// 组件：Linux
// 反编译器：Ghidra 12.2

void usbdev_vm_close(int param_1)

{
  dec_usb_memory_use_count(*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x54) + 8);
  return;
}
