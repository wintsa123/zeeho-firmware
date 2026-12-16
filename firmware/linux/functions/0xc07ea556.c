// 功能：初始化终端核心：初始化 tty sysctl，注册 /dev/tty 与 /dev/console 两个字符设备及其设备节点，最后调用 vty_init 建立虚拟终端驱动；注册失败时 panic。
// 名称：tty_init
// 地址：0xc07ea556
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tty_init(void)

{
  int iVar1;

  tty_sysctl_init();
  cdev_init(0xc08481a8,&DAT_c06ec878);
  iVar1 = cdev_add(0xc08481a8,0x500000,1);
  if ((iVar1 != 0) || (iVar1 = register_chrdev_region(0x500000,1,"/dev/tty"), iVar1 < 0)) {
                    /* WARNING: Subroutine does not return */
    panic("Couldn\'t register /dev/tty driver\n");
  }
  device_create(_DAT_c08481a0,0,0x500000,0,&DAT_c0757810);
  cdev_init(0xc08481e4,&DAT_c06ec904);
  iVar1 = cdev_add(0xc08481e4,0x500001,1);
  if ((iVar1 != 0) || (iVar1 = register_chrdev_region(0x500001,1,"/dev/console"), iVar1 < 0)) {
                    /* WARNING: Subroutine does not return */
    panic("Couldn\'t register /dev/console driver\n");
  }
  _DAT_c0848220 = device_create_with_groups(_DAT_c08481a0,0,0x500001,0,&DAT_c081d7b0,"console");
  if (0xfffff000 < _DAT_c0848220) {
    _DAT_c0848220 = 0;
  }
  vty_init(&DAT_c06ec904);
  return 0;
}
