// 功能：设置 GPIO 输出电平：pin<=0x6f 时依次检查 first 标志、regs[0xc0+(pin>>4)] 的 master 位、regs[0xc8+(pin>>4)] 的 OE 位，全部有效后向 regs[0xd0+(pin>>4)] 写入 (param_2!=0 ? 0x10001 : 0x10000) << (pin&15) 并返回 0；任一检查失败 printk 并返回 -EINVAL。
// 名称：gpio_set_out
// 地址：0xc0548d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_set_out(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 < 0x70) {
    uVar3 = param_1 & 0xf;
    iVar1 = gpio_check_first();
    uVar4 = 1 << uVar3;
    if (iVar1 == -0x16) {
      printk(&DAT_c0762e70,"gpio_set_out");
      uVar2 = 0xffffffea;
    }
    else {
      disableIRQinterrupts();
      iVar1 = ((param_1 >> 4) + 0xc0) * 4;
      DataSynchronizationBarrier(0xf);
      if ((uVar4 & *(uint *)(_DAT_c0848138 + iVar1)) == 0) {
        uVar2 = 0xffffffea;
        printk(&DAT_c0762e90,"gpio_set_out");
      }
      else {
        disableIRQinterrupts();
        DataSynchronizationBarrier(0xf);
        if ((uVar4 & *(uint *)(_DAT_c0848138 + iVar1 + 0x20)) == 0) {
          uVar2 = 0xffffffea;
          printk(&DAT_c0762eb0,"gpio_set_out");
        }
        else {
          disableIRQinterrupts();
          iVar1 = iVar1 + 0x40;
          if (param_2 == 0) {
            DataSynchronizationBarrier(0xe);
            *(int *)(_DAT_c0848138 + iVar1) = 0x10000 << uVar3;
          }
          else {
            DataSynchronizationBarrier(0xe);
            *(int *)(_DAT_c0848138 + iVar1) = 0x10001 << uVar3;
          }
          uVar2 = 0;
          if (_DAT_c084813c != 0) {
            DataSynchronizationBarrier(0xf);
            printk(&DAT_c0762ecc,"gpio_set_out",(undefined4 *)(_DAT_c0848138 + iVar1),
                   *(undefined4 *)(_DAT_c0848138 + iVar1),uVar4);
            uVar2 = 0;
          }
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
