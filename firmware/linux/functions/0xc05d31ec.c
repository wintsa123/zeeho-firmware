// 功能：生成 UDC 设备 uevent 环境变量：添加 USB_UDC_NAME，若已绑定驱动再添加 USB_UDC_DRIVER。
// 名称：usb_udc_uevent
// 地址：0xc05d31ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_udc_uevent(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = add_uevent_var(param_2,"USB_UDC_NAME=%s",*(undefined4 *)(*(int *)(param_1 + -4) + 0x30));
  if (iVar1 != 0) {
    dev_err(param_1,"failed to add uevent USB_UDC_NAME\n");
    return iVar1;
  }
  iVar1 = 0;
  if ((*(undefined4 **)(param_1 + -8) != (undefined4 *)0x0) &&
     (iVar1 = add_uevent_var(param_2,"USB_UDC_DRIVER=%s",**(undefined4 **)(param_1 + -8)),
     iVar1 != 0)) {
    dev_err(param_1,"failed to add uevent USB_UDC_DRIVER\n");
  }
  return iVar1;
}
