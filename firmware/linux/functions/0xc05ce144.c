// 功能：usb-storage 断开：置停止标志唤醒控制线程、取消延迟扫描、释放 autopm 引用、移除 SCSI host 并释放全部资源。
// 名称：usb_stor_disconnect
// 地址：0xc05ce144
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_disconnect(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x6c);
  if (*(int *)(*(int *)(iVar1 + 0xc) + 0x18) == 0) {
    disableIRQinterrupts();
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 8;
    __wake_up(iVar1 + 0xd0,3,1);
  }
  cancel_delayed_work_sync(iVar1 + 0xd8);
  if (*(int *)(iVar1 + 0x1c) << 0x19 < 0) {
    usb_autopm_put_interface_no_suspend(*(undefined4 *)(iVar1 + 0x10));
  }
  scsi_remove_host(iVar1 + -0x3b0);
  disableIRQinterrupts();
  disableIRQinterrupts();
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 8;
  enableIRQinterrupts();
  __wake_up(iVar1 + 0xd0,3,1,0);
  release_everything(iVar1);
  return;
}
