// 功能：USB PHY 中断处理：清除/置位控制器中断状态位、检查并清除端口中断标志、记录日志并在需要时释放设备资源，最后唤醒等待队列返回 1。
// 名称：usb_uphy_irq
// 地址：0xc05bf380
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 usb_uphy_irq(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;

  iVar2 = *param_2;
  disableIRQinterrupts();
  iVar5 = *(int *)(iVar2 + -0xc);
  iVar4 = (iVar5 + 0x94) * 0x80;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(iVar4 + -0xf7fffb4) = *(uint *)(iVar4 + -0xf7fffb4) & 0xfffffffe;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(iVar4 + -0xf7fffb4) = *(uint *)(iVar4 + -0xf7fffb4) | 2;
  uVar1 = *(uint *)(iVar4 + -0xf7fffb4);
  DataSynchronizationBarrier(0xf);
  if ((int)(uVar1 << 0x18) < 0) {
    do {
      printk(&DAT_c0771c7c);
      uVar1 = *(uint *)(iVar4 + -0xf7fffb4);
      DataSynchronizationBarrier(0xf);
    } while ((uVar1 & 0x80) != 0);
  }
  DataSynchronizationBarrier(0xe);
  *(uint *)(iVar4 + -0xf7fffb4) = uVar1 & 0xfffffffd;
  iVar3 = *(int *)(iVar2 + -0xc) + -1;
  if (*(char *)(param_2[0x55] + iVar3) != '\0') {
    *(undefined1 *)(param_2[0x55] + iVar3) = 0;
    *(undefined1 *)(*(int *)(iVar2 + -0xc) + -0x3f7b59d1) = 1;
    printk(&DAT_c0771c94);
  }
  DataSynchronizationBarrier(0xf);
  iVar2 = _DAT_f080018c;
  printk(&DAT_c0771cc0,"usb_uphy_irq",0x9d8,*(undefined4 *)(iVar4 + -0xf7fffb4),_DAT_f080018c);
  if (-1 < _DAT_f080018c << 0x1e) {
    printk(&DAT_c0771cd0,"usb_uphy_irq",0x9db,_DAT_f080018c << 0x1e,iVar2);
    release_usb_device_resource();
  }
  puVar6 = (uint *)param_2[0x4e];
  *(undefined1 *)(iVar5 + -0x3f7b59e9) = 1;
  *puVar6 = *puVar6 | 5;
  __wake_up(param_2 + 0x4c,1,1,0);
  return 1;
}
