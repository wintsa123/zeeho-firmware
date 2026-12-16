// 功能：按 USB 设备号和接口号在总线上查找已注册的 usb_interface。
// 名称：usb_find_interface
// 地址：0xc05b8cb8
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_find_interface(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;

  iStack_14 = param_1 + 0x30;
  uStack_18 = param_2;
  iVar1 = bus_find_device(&DAT_c082527c,0,&uStack_18,0xc05b9105);
  put_device();
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x20;
  }
  return iVar1;
}
