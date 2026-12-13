// 功能：功能未能确认；可见对 printk、bus_register 的调用。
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
