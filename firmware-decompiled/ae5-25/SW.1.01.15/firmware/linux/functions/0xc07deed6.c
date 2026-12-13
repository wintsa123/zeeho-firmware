// 功能：功能未能确认；可见对 printk、msleep 的调用。
// 名称：prepare_namespace
// 地址：0xc07deed6
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07def08) */
/* WARNING: Removing unreachable block (ram,0xc07def1e) */
/* WARNING: Removing unreachable block (ram,0xc07def30) */
/* WARNING: Removing unreachable block (ram,0xc07def42) */
/* WARNING: Removing unreachable block (ram,0xc07def66) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void prepare_namespace(void)

{
  int iVar1;

  if (DAT_c07f6064 != 0) {
    printk(&DAT_c0747b54);
    msleep(DAT_c07f6064 * 1000);
  }
  wait_for_device_probe();
  if ((_DAT_c0836030 == 0) && (_DAT_c0836024 != 0)) {
    printk(&DAT_c0747b90);
    while ((iVar1 = driver_probe_done(), iVar1 != 0 ||
           (_DAT_c0836030 = name_to_dev_t(&DAT_c07f6068), _DAT_c0836030 == 0))) {
      msleep(100);
    }
    async_synchronize_full();
  }
  mount_root();
  devtmpfs_mount(&DAT_c077bc4c);
  sys_mount(".",&DAT_c0757da8,0,0x2000,0);
  sys_chroot(".");
  return;
}
