// 功能：设置 GPIO 主控选择：pin<=0x6f 时先调用 gpio_check_first 检查标志，通过后关中断向 regs[0xc0+(pin>>4)] 写入 (param_2!=0 ? 0x10001 : 0x10000) << (pin&15)；pin 越界或检查失败返回 -EINVAL，调试开关开启时 printk。
// 名称：gpio_set_master
// 地址：0xc0548c04
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_set_master(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;

  if (0x6f < param_1) {
    return 0xffffffea;
  }
  iVar1 = gpio_check_first();
  if (iVar1 == -0x16) {
    uVar2 = 0xffffffea;
  }
  else {
    disableIRQinterrupts();
    iVar4 = (param_1 >> 4) + 0xc0;
    iVar1 = 0x10001;
    if (param_2 == 0) {
      iVar1 = 0x10000;
    }
    DataSynchronizationBarrier(0xe);
    *(int *)(_DAT_c0848138 + iVar4 * 4) = iVar1 << (param_1 & 0xf);
    uVar2 = 0;
    if (_DAT_c084813c != 0) {
      puVar3 = (undefined4 *)(_DAT_c0848138 + iVar4 * 4);
      DataSynchronizationBarrier(0xf);
      printk(&DAT_c0762e2c,"gpio_set_master",puVar3,*puVar3,1 << (param_1 & 0xf));
      uVar2 = 0;
    }
  }
  return uVar2;
}
