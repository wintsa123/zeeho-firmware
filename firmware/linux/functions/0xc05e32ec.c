// 功能：解绑 HID gadget：若 hidg 设备已注册则 cdev_del 删除并归还字符设备号，清零保存的设备号字段。
// 名称：hidg_unbind_config
// 地址：0xc05e32ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e3310) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hidg_unbind_config(void)

{
  int *piVar1;

  piVar1 = _DAT_c084a8f4;
  if ((_DAT_c084a8f4 != (int *)0x0) && (*_DAT_c084a8f4 != 0)) {
    cdev_del(_DAT_c084a8f4 + 4);
    unregister_chrdev_region(piVar1[1] | *piVar1 << 0x14,1);
    *piVar1 = 0;
    piVar1[1] = 0;
  }
  printk(&DAT_c077a3e4,"hidg_unbind_config");
  return;
}
