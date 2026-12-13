// 功能：功能未能确认；USB 设备的初始化路径（usb_udc_init），调用 __class_create。
// 名称：usb_udc_init
// 地址：0xc07ec9d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint usb_udc_init(void)

{
  uint uVar1;

  _DAT_c084a700 = __class_create(0,&DAT_c0778e10,&DAT_c084a704);
  if (_DAT_c084a700 < 0xfffff001) {
    uVar1 = 0;
    *(undefined4 *)(_DAT_c084a700 + 0x14) = 0xc05d31ed;
  }
  else {
    printk(&DAT_c0775f7c);
    uVar1 = _DAT_c084a700;
  }
  return uVar1;
}
