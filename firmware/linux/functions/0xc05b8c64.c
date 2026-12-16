// 功能：在 USB 配置/设备描述符中的 extra 区域按描述符类型与子类型查找扩展描述符。
// 名称：__usb_get_extra_descriptor
// 地址：0xc05b8c64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__usb_get_extra_descriptor(byte *param_1,uint param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  uint uVar1;
  bool bVar2;

  while( true ) {
    if (param_2 < 2) {
      return 0xffffffff;
    }
    uVar1 = (uint)*param_1;
    if ((uVar1 < 2) || (param_2 < uVar1)) break;
    bVar2 = uVar1 == param_5;
    if (param_5 <= uVar1) {
      bVar2 = param_1[1] == param_3;
    }
    if (bVar2) {
      *param_4 = param_1;
      return 0;
    }
    param_1 = param_1 + uVar1;
    param_2 = param_2 - uVar1;
  }
  printk(&DAT_c07707ac,"usbcore",param_1[1],uVar1);
  return 0xffffffff;
}
