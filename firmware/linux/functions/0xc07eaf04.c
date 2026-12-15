// 功能：初始化字符内存设备：注册主设备号 1 的 mem 字符设备区和 mem 类，设置 devnode 回调，为表中已登记的设备（mem、null、zero 等）创建节点，最后调用 tty_init 初始化终端。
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
