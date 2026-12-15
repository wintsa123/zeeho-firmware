// 功能：usbfs devices 文件的 poll：调用用户 poll_wait 回调，并比较设备列表变更计数，有变化时返回 POLLIN。
// 名称：usb_device_poll
// 地址：0xc05ca8d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_device_poll(int param_1,undefined4 *param_2)

{
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0)) {
    (*(code *)*param_2)(param_1,&DAT_c0825a40,param_2);
  }
  if (*(int *)(param_1 + 0x74) == 0 && *(int *)(param_1 + 0x70) == DAT_c0825a3c) {
    return 0;
  }
  *(int *)(param_1 + 0x70) = DAT_c0825a3c;
  *(undefined4 *)(param_1 + 0x74) = 0;
  return 0x41;
}
