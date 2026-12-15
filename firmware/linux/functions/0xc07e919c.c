// 功能：初始化 cryptodev。
// 名称：init_cryptodev
// 地址：0xc07e919c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int init_cryptodev(void)

{
  int iVar1;

  _DAT_c0847ac4 = __alloc_workqueue_key("%s",0x40008,1,0,0,"cryptodev_queue");
  if (_DAT_c0847ac4 == 0) {
    printk(&DAT_c075eedc);
    iVar1 = -0xe;
  }
  else {
    iVar1 = misc_register(&DAT_c081c400);
    if (iVar1 == 0) {
      _DAT_c0847ac8 = register_sysctl_table(&DAT_c081c428);
      printk(&DAT_c075ef1c,&DAT_c075ef18);
    }
    else {
      printk(&DAT_c075ef3c);
      destroy_workqueue(_DAT_c0847ac4);
    }
  }
  return iVar1;
}
