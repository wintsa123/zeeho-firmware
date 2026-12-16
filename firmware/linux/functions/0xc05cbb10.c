// 功能：通过 sysfs 设置 USB 端口电源状态：解析整数，按端口操作 GPIO 与电源寄存器并做互斥延迟。
// 名称：store_usb_power
// 地址：0xc05cbb10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05cbbfc) */
/* WARNING: Removing unreachable block (ram,0xc05cbb88) */
/* WARNING: Removing unreachable block (ram,0xc05cbd18) */
/* WARNING: Removing unreachable block (ram,0xc05cbcb0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 store_usb_power(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uStack_24;

  iVar1 = kstrtouint(param_3,0,&uStack_24);
  if (iVar1 != 0) {
    return param_4;
  }
  printk(&DAT_c077406c,uStack_24);
  iVar1 = *(int *)(param_1 + -0xc);
  iVar2 = iVar1 + -1;
  down(&DAT_c084a568 + iVar2 * 0xc);
  _DAT_f080000c = 1 << (iVar1 + 5U & 0xff) | 1 << (iVar1 + 7U & 0xff);
  _DAT_f080000c = _DAT_f080000c | _DAT_f080000c << 0x10;
  if ((int)(uStack_24 << 0x1e) < 0) {
    gpio_set_first(0x1a,1);
    gpio_set_master(0x1a,1);
    gpio_set_oe(0x1a,1);
    gpio_set_out(0x1a,0);
    if (1 < iVar2) {
      printk("-- err port num %d\n",iVar2);
    }
    iVar1 = (iVar1 + 0x94) * 0x80;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar1 + -0xf7fffd8) = *(uint *)(iVar1 + -0xf7fffd8) | 4;
    msleep(500);
    if (1 < iVar2) {
      printk("-- err port num %d\n",iVar2);
    }
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar1 + -0xf7fffd8) = *(uint *)(iVar1 + -0xf7fffd8) & 0xfffffffb;
  }
  else {
    if ((uStack_24 & 1) == 0) {
      gpio_set_first(0x1a,1);
      gpio_set_master(0x1a,1);
      gpio_set_oe(0x1a,1);
      gpio_set_out(0x1a,0);
      if (1 < iVar2) {
        printk("-- err port num %d\n",iVar2);
      }
      iVar1 = (iVar1 + 0x94) * 0x80;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(iVar1 + -0xf7fffd8) = *(uint *)(iVar1 + -0xf7fffd8) | 4;
      goto LAB_c05cbc12;
    }
    if (1 < iVar2) {
      printk("-- err port num %d\n",iVar2);
    }
    iVar1 = (iVar1 + 0x94) * 0x80;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar1 + -0xf7fffd8) = *(uint *)(iVar1 + -0xf7fffd8) & 0xfffffffb;
  }
  gpio_set_first(0x1a,1);
  gpio_set_master(0x1a,1);
  gpio_set_oe(0x1a,1);
  gpio_set_out(0x1a,1);
LAB_c05cbc12:
  up(&DAT_c084a568 + iVar2 * 0xc);
  return param_4;
}
