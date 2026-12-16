// 功能：记录重启提示，延时循环后通过内存屏障和平台寄存器提交重启。
// 名称：sp_restart
// 地址：0xc041cf2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_restart(void)

{
  int iVar1;

  printk("restart...\n");
  iVar1 = 0x15;
  while (iVar1 = iVar1 + -1, iVar1 != 0) {
    (*DAT_c078d1b4)(0xccccb60);
  }
  DataSynchronizationBarrier(0xe);
  _DAT_f0800054 = 0x10001;
  return;
}
