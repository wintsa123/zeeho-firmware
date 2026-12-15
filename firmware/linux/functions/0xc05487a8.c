// 功能：GPIO 控制器恢复：把挂起时保存的寄存器快照写回硬件——向 0x340/800/0x300 各 6 个寄存器写入快照值|0xffff0000，写回 0x32e4/0x32e8/0x32ec 三个寄存器，并对 0x80 起 12 个寄存器仅在值不同时写回（同样|0xffff0000），最后 kfree 快照缓冲。
// 名称：gpio_resume
// 地址：0xc05487a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_resume(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (_DAT_c084813c != 0) {
    printk(&DAT_c0762bf4,"gpio_resume",param_3,_DAT_c084813c,param_4);
  }
  iVar1 = 0x340;
  iVar2 = 0;
  do {
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c0848138 + iVar1) = *(uint *)(_DAT_c0848140 + iVar2 * 4 + 0x6c) | 0xffff0000;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar2 != 6);
  iVar1 = 800;
  iVar2 = 0;
  do {
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c0848138 + iVar1) = *(uint *)(_DAT_c0848140 + iVar2 * 4 + 0x54) | 0xffff0000;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar2 != 6);
  iVar1 = 0x300;
  iVar2 = 0;
  do {
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c0848138 + iVar1) = *(uint *)(_DAT_c0848140 + iVar2 * 4 + 0x3c) | 0xffff0000;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar2 != 6);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c0848138 + 0x32e4) = *(undefined4 *)(_DAT_c0848140 + 0x30);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c0848138 + 0x32e8) = *(undefined4 *)(_DAT_c0848140 + 0x34);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c0848138 + 0x32ec) = *(undefined4 *)(_DAT_c0848140 + 0x38);
  iVar1 = 0x80;
  iVar2 = 0;
  do {
    DataSynchronizationBarrier(0xf);
    uVar3 = *(uint *)(_DAT_c0848140 + iVar2 * 4);
    if (uVar3 != *(uint *)(_DAT_c0848138 + iVar1)) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c0848138 + iVar1) = uVar3 | 0xffff0000;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar2 != 0xc);
  kfree(_DAT_c0848140);
  return 0;
}
