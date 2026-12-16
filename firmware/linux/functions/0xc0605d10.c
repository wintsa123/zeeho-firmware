// 功能：断开 HID 设备：移除 sysfs 属性文件，依次断开 input 与 hidraw 设备，释放调试资源并清连接标志。
// 名称：hid_disconnect
// 地址：0xc0605d10
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_disconnect(int param_1)

{
  int iVar1;

  device_remove_file(param_1 + 0xc88,&DAT_c082ce60);
  iVar1 = *(int *)(param_1 + 0xdcc);
  if (iVar1 << 0x1f < 0) {
    hidinput_disconnect(param_1);
    iVar1 = *(int *)(param_1 + 0xdcc);
  }
  if (iVar1 << 0x1e < 0) {
    (**(code **)(param_1 + 0xefc))(param_1);
    iVar1 = *(int *)(param_1 + 0xdcc);
  }
  if (iVar1 << 0x1d < 0) {
    hidraw_disconnect(param_1);
    *(undefined4 *)(param_1 + 0xdcc) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0xdcc) = 0;
  return;
}
