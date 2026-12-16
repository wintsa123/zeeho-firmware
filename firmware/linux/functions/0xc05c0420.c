// 功能：控制 USB 供电路径：参数为端口索引（0/1），关闭时输出 GPIO 0x1a 低电平并置位控制器寄存器 bit2，开启时清除 bit2 并把 GPIO 拉高。
// 名称：Reset_Usb_PowerCtrl
// 地址：0xc05c0420
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05c04e6) */
/* WARNING: Removing unreachable block (ram,0xc05c04b2) */

void Reset_Usb_PowerCtrl(int param_1,int param_2)

{
  int iVar1;

  if (1 < param_1) {
    return;
  }
  if (param_2 == 0) {
    printk(&DAT_c0771f58,param_1,"off");
    gpio_set_first(0x1a,1);
    gpio_set_master(0x1a,1);
    gpio_set_oe(0x1a,1);
    gpio_set_out(0x1a,0);
    iVar1 = (param_1 + 0x95) * 0x80;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar1 + -0xf7fffd8) = *(uint *)(iVar1 + -0xf7fffd8) | 4;
    return;
  }
  printk(&DAT_c0771f58,param_1,"on");
  iVar1 = (param_1 + 0x95) * 0x80;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(iVar1 + -0xf7fffd8) = *(uint *)(iVar1 + -0xf7fffd8) & 0xfffffffb;
  gpio_set_first(0x1a,1);
  gpio_set_master(0x1a,1);
  gpio_set_oe(0x1a,1);
  gpio_set_out(0x1a,1);
  return;
}
