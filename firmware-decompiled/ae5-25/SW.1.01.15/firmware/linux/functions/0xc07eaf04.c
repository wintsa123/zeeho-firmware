// 功能：功能未能确认；可见对 __register_chrdev、printk 的调用。
// 名称：chr_dev_init
// 地址：0xc07eaf04
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void chr_dev_init(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = __register_chrdev(1,0,0x100,&DAT_c074d3d0,&DAT_c06ed9b0);
  if (iVar1 != 0) {
    printk("unable to get major %d for memory devs\n",1);
  }
  _DAT_c08493f0 = __class_create(0,&DAT_c074d3d0,&DAT_c08493f0);
  if (0xfffff000 < _DAT_c08493f0) {
    return;
  }
  uVar3 = 1;
  *(undefined4 *)(_DAT_c08493f0 + 0x18) = 0xc0567f65;
  do {
    iVar1 = uVar3 * 0x10;
    uVar2 = uVar3 | 0x100000;
    uVar3 = uVar3 + 1;
    if (*(int *)(&UNK_c06ed8f0 + iVar1) != 0) {
      device_create(_DAT_c08493f0,0,uVar2,0,*(int *)(&UNK_c06ed8f0 + iVar1));
    }
  } while (uVar3 != 0xc);
  tty_init();
  return;
}
