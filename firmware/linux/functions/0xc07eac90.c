// 功能：初始化虚拟终端驱动：注册 /dev/tty0 字符设备（4:0）与 console tty 驱动，设置 tty 操作并创建设备节点，初始化键盘与控制台映射，分配或注册失败时 panic。
// 名称：vty_init
// 地址：0xc07eac90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vty_init(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  cdev_init(0xc0848e24,param_1);
  iVar1 = cdev_add(0xc0848e24,0x400000,1);
  if ((iVar1 != 0) || (iVar1 = register_chrdev_region(0x400000,1,"/dev/vc/0"), iVar1 < 0)) {
                    /* WARNING: Subroutine does not return */
    panic("Couldn\'t register /dev/tty0 driver\n");
  }
  _DAT_c0848e10 = device_create_with_groups(_DAT_c08481a0,0,0x400000,0,&DAT_c081e898,&DAT_c0764f34);
  if (0xfffff000 < _DAT_c0848e10) {
    _DAT_c0848e10 = 0;
  }
  vcs_init();
  uVar2 = __tty_alloc_driver(0x3f,0,0);
  if (uVar2 < 0xfffff001) {
    _DAT_c0848620 = uVar2;
    if (uVar2 != 0) {
      *(undefined4 *)(uVar2 + 0x20) = 1;
      *(undefined4 *)(uVar2 + 0x1c) = 4;
      *(undefined **)(uVar2 + 0x14) = &DAT_c0757810;
      *(undefined4 *)(uVar2 + 0x18) = 1;
      *(undefined2 *)(uVar2 + 0x28) = 2;
      *(undefined4 *)(uVar2 + 0x2c) = 0x500;
      *(undefined4 *)(uVar2 + 0x30) = 5;
      *(undefined4 *)(uVar2 + 0x34) = 0x4bf;
      *(undefined4 *)(uVar2 + 0x38) = 0x8a3b;
      *(undefined4 *)(uVar2 + 0x3c) = 0x7f1c0300;
      *(undefined4 *)(uVar2 + 0x40) = 0x1000415;
      *(undefined4 *)(uVar2 + 0x44) = 0x1a131100;
      *(undefined4 *)(uVar2 + 0x48) = 0x170f1200;
      *(undefined4 *)(uVar2 + 0x4c) = 0x16;
      *(undefined4 *)(uVar2 + 0x50) = 0x9600;
      *(undefined4 *)(uVar2 + 0x54) = 0x9600;
      *(uint *)(uVar2 + 0x2c) = *(uint *)(uVar2 + 0x2c) | 0x4000;
      *(undefined4 *)(uVar2 + 0x58) = 6;
      tty_set_operations(uVar2,&DAT_c06ed53c);
      iVar1 = tty_register_driver(_DAT_c0848620);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        panic("Couldn\'t register console driver\n");
      }
      kbd_init();
      console_map_init();
      return 0;
    }
  }
  else {
    _DAT_c0848620 = 0;
  }
                    /* WARNING: Subroutine does not return */
  panic("Couldn\'t allocate console driver\n");
}
