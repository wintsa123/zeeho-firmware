// 功能：gserial tty 驱动初始化：__tty_alloc_driver 分配 4 个端口的 tty 驱动，设置驱动名 g_serial、设备名 ttyGS、主次设备号与 termios 操作表，初始化各端口互斥锁并设置 tty_operations，调用 tty_register_driver 注册；失败时释放驱动并清零全局指针，返回错误码。
// 名称：userial_init
// 地址：0xc05e010c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int userial_init(void)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r3;

  uVar1 = __tty_alloc_driver(4,0,0,in_r3,in_r3);
  if (uVar1 < 0xfffff001) {
    _DAT_c084a938 = uVar1;
    if (uVar1 == 0) {
      iVar2 = -0xc;
    }
    else {
      *(char **)(uVar1 + 0x10) = "g_serial";
      *(char **)(uVar1 + 0x14) = "ttyGS";
      *(undefined4 *)(uVar1 + 0x28) = 0x10003;
      *(undefined4 *)(uVar1 + 0x58) = 0xc;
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
      *(undefined4 *)(uVar1 + 0x34) = 0xcbd;
      *(undefined4 *)(uVar1 + 0x50) = 0x2580;
      *(undefined4 *)(uVar1 + 0x54) = 0x2580;
      tty_set_operations(uVar1,&DAT_c06f28c4);
      __mutex_init(0xc084a8f8,"&ports[i].lock",&DAT_c084aa14);
      __mutex_init(0xc084a908,"&ports[i].lock",&DAT_c084aa14);
      __mutex_init(0xc084a918,"&ports[i].lock",&DAT_c084aa14);
      __mutex_init(0xc084a928,"&ports[i].lock",&DAT_c084aa14);
      iVar2 = tty_register_driver(_DAT_c084a938);
      if (iVar2 == 0) {
        printk(&DAT_c0779504,"userial_init",4,"s");
      }
      else {
        printk(&DAT_c07794e4,"userial_init",iVar2);
        put_tty_driver(_DAT_c084a938);
        _DAT_c084a938 = 0;
      }
    }
  }
  else {
    iVar2 = -0xc;
    _DAT_c084a938 = 0;
  }
  return iVar2;
}
