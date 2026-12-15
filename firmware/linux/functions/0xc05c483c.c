// 功能：若设备具备 USB2 LPM 能力则调用 HCD 驱动的硬件 LPM 开启回调，成功时置位设备 LPM 标志。
// 名称：usb_enable_usb2_hardware_lpm
// 地址：0xc05c483c
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_enable_usb2_hardware_lpm(int param_1)

{
  int iVar1;
  code *pcVar2;

  if ((*(ushort *)(param_1 + 0x250) & 0x680) != 0x480) {
    return 0;
  }
  pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + 0x34) + 0x9c) + 0xa0);
  if (pcVar2 == (code *)0x0) {
    return -1;
  }
  iVar1 = (*pcVar2)(*(int *)(param_1 + 0x34),param_1,1);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0x251) = *(byte *)(param_1 + 0x251) | 2;
  }
  return iVar1;
}
