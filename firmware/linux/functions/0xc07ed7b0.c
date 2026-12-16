// 功能：初始化 HID 子系统：注册 hid 总线，初始化 hidraw 字符设备接口和 hid debug 支持，失败时注销总线。
// 名称：hid_init
// 地址：0xc07ed7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hid_init(void)

{
  int iVar1;

  if (_DAT_c084b0a8 != 0) {
    printk(&DAT_c077e148);
  }
  iVar1 = bus_register(&DAT_c082ce70);
  if (iVar1 == 0) {
    iVar1 = hidraw_init();
    if (iVar1 == 0) {
      hid_debug_init();
    }
    else {
      bus_unregister(&DAT_c082ce70);
    }
  }
  else {
    printk(&DAT_c077e1dc);
  }
  return iVar1;
}
