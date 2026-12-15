// 功能：异步取消 urb：检查 urb、设备和端点指针有效性后调用 usb_hcd_unlink_urb(urb, -ECONNRESET) 并返回结果。
// 名称：usb_unlink_urb
// 地址：0xc05c15c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_unlink_urb(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    return 0xffffffed;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0xffffffd5;
  }
  uVar1 = usb_hcd_unlink_urb(param_1,0xffffff98);
  return uVar1;
}
