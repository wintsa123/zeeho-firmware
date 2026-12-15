// 功能：初始化 hidraw 驱动：申请字符设备号、创建 hidraw 类并添加 cdev，失败时逐级回滚。
// 名称：hidraw_init
// 地址：0xc07ed800
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint hidraw_init(void)

{
  uint uVar1;
  uint auStack_14 [2];

  uVar1 = alloc_chrdev_region(auStack_14,0,0x40,"hidraw");
  if ((int)uVar1 < 0) {
    printk(&DAT_c0780f54);
  }
  else {
    _DAT_c084b1b8 = auStack_14[0] >> 0x14;
    uVar1 = __class_create(0,"hidraw",0xc084b1c0);
    _DAT_c084b1bc = uVar1;
    if (uVar1 < 0xfffff001) {
      cdev_init(0xc084b1c0,&DAT_c06f75d4);
      uVar1 = cdev_add(0xc084b1c0,auStack_14[0],0x40);
      if (-1 < (int)uVar1) {
        printk(&DAT_c0780f74);
        return uVar1;
      }
      class_destroy(_DAT_c084b1bc);
    }
    unregister_chrdev_region(auStack_14[0],0x40);
  }
  return uVar1;
}
