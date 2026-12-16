// 功能：初始化 Unix98 PTY 驱动：分配 pty_master 与 pty_slave 两个 tty 驱动，设置工作队列与操作函数并注册，创建 /dev/ptmx 字符设备及节点，任一步失败 panic 并回滚。
// 名称：pty_init
// 地址：0xc07ea678
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pty_init(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  _DAT_c08482a0 = __tty_alloc_driver(0x100000,0,0x5e);
  if (0xfffff000 < _DAT_c08482a0) {
                    /* WARNING: Subroutine does not return */
    panic("Couldn\'t allocate Unix98 ptm driver");
  }
  uVar2 = __tty_alloc_driver(0x100000,0,0x5e);
  uVar1 = _DAT_c08482a0;
  _DAT_c08482a4 = uVar2;
  if (0xfffff000 < uVar2) {
                    /* WARNING: Subroutine does not return */
    panic("Couldn\'t allocate Unix98 pts driver");
  }
  *(undefined4 *)(_DAT_c08482a0 + 0x20) = 0;
  *(char **)(uVar1 + 0x10) = "pty_master";
  *(undefined **)(uVar1 + 0x14) = &DAT_c07647a8;
  *(undefined4 *)(uVar1 + 0x1c) = 0x80;
  *(undefined4 *)(uVar1 + 0x28) = 0x10004;
  *(undefined4 *)(uVar1 + 0x2c) = 0x500;
  *(undefined4 *)(uVar1 + 0x30) = 5;
  *(undefined4 *)(uVar1 + 0x34) = 0x4bf;
  *(undefined4 *)(uVar1 + 0x38) = 0x8a3b;
  *(undefined4 *)(uVar1 + 0x3c) = 0x7f1c0300;
  *(undefined4 *)(uVar1 + 0x40) = 0x1000415;
  *(undefined4 *)(uVar1 + 0x44) = 0x1a131100;
  *(undefined4 *)(uVar1 + 0x48) = 0x170f1200;
  *(undefined4 *)(uVar1 + 0x4c) = 0x16;
  *(undefined4 *)(uVar1 + 0x50) = 0x9600;
  *(undefined4 *)(uVar1 + 0x54) = 0x9600;
  *(undefined4 *)(uVar1 + 0x2c) = 0;
  *(undefined4 *)(uVar1 + 0x30) = 0;
  *(undefined4 *)(uVar1 + 0x34) = 0xbf;
  *(undefined4 *)(uVar1 + 0x38) = 0;
  *(undefined4 *)(uVar1 + 0x50) = 0x9600;
  *(uint *)(uVar1 + 0x60) = uVar2;
  *(undefined4 *)(uVar1 + 0x54) = 0x9600;
  tty_set_operations(uVar1,&PTR_ptm_unix98_lookup_1_c06ecb80);
  uVar2 = _DAT_c08482a4;
  *(undefined4 *)(_DAT_c08482a4 + 0x20) = 0;
  *(char **)(uVar2 + 0x10) = "pty_slave";
  *(undefined **)(uVar2 + 0x14) = &DAT_c07559fc;
  *(undefined4 *)(uVar2 + 0x1c) = 0x88;
  *(undefined4 *)(uVar2 + 0x28) = 0x20004;
  *(undefined4 *)(uVar2 + 0x2c) = 0x500;
  *(undefined4 *)(uVar2 + 0x30) = 5;
  *(undefined4 *)(uVar2 + 0x34) = 0x4bf;
  *(undefined4 *)(uVar2 + 0x38) = 0x8a3b;
  *(undefined4 *)(uVar2 + 0x3c) = 0x7f1c0300;
  *(undefined4 *)(uVar2 + 0x40) = 0x1000415;
  *(undefined4 *)(uVar2 + 0x44) = 0x1a131100;
  *(undefined4 *)(uVar2 + 0x48) = 0x170f1200;
  uVar1 = _DAT_c08482a0;
  *(undefined4 *)(uVar2 + 0x4c) = 0x16;
  *(undefined4 *)(uVar2 + 0x50) = 0x9600;
  *(undefined4 *)(uVar2 + 0x54) = 0x9600;
  *(undefined4 *)(uVar2 + 0x34) = 0xbf;
  *(undefined4 *)(uVar2 + 0x50) = 0x9600;
  *(undefined4 *)(uVar2 + 0x54) = 0x9600;
  *(uint *)(uVar2 + 0x60) = uVar1;
  tty_set_operations(uVar2,&PTR_pts_unix98_lookup_1_c06ecbfc);
  iVar3 = tty_register_driver(_DAT_c08482a0);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("Couldn\'t register Unix98 ptm driver");
  }
  iVar3 = tty_register_driver(_DAT_c08482a4);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("Couldn\'t register Unix98 pts driver");
  }
  tty_default_fops(&DAT_c078d1c0);
  DAT_c078d1f0 = 0xc0559341;
  cdev_init(0xc08482a8,&DAT_c078d1c0);
  iVar3 = cdev_add(0xc08482a8,0x500002,1);
  if ((iVar3 != 0) || (iVar3 = register_chrdev_region(0x500002,1,"/dev/ptmx"), iVar3 < 0)) {
                    /* WARNING: Subroutine does not return */
    panic("Couldn\'t register /dev/ptmx driver");
  }
  device_create(_DAT_c08481a0,0,0x500002,0,&DAT_c0757858);
  return 0;
}
