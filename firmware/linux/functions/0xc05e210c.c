// 功能：注销 IAP 字符设备：cdev_del 移除字符设备，已注册时销毁对应设备节点和设备类，并释放字符设备号。
// 名称：iap_exit
// 地址：0xc05e210c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e2152) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_exit(void)

{
  cdev_del(0xc084aa38);
  if (*_DAT_c084a838 != 0) {
    device_destroy(_DAT_c084a9ec,_DAT_c084aa2c << 0x14);
    class_destroy(_DAT_c084a9ec);
  }
  unregister_chrdev_region(_DAT_c084aa34,1);
  printk(&DAT_c0779ee8);
  return;
}
