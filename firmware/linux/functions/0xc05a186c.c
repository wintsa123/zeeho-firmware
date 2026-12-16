// 功能：关机时刷新并停转 sd 磁盘：根据写缓存与 manage_start_stop 设置调用 sd_sync_cache 和 sd_start_stop_device，打印对应操作提示。
// 名称：sd_shutdown
// 地址：0xc05a186c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_shutdown(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4c);
  if ((iVar2 != 0) && ((*(int *)(param_1 + 0xa0) != 2 || ((*(byte *)(param_1 + 0x98) & 7) != 0)))) {
    if (((int)((uint)*(byte *)(iVar2 + 0x17c) << 0x1d) < 0) && (*(char *)(iVar2 + 0x178) != '\0')) {
      iVar1 = *(int *)(iVar2 + 0x140);
      if (iVar1 != 0) {
        iVar1 = iVar1 + 0xc;
      }
      sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar2 + 4),iVar1,"Synchronizing SCSI cache\n"
                        );
      sd_sync_cache(iVar2);
    }
    if ((DAT_c0800804 != 4) && ((int)((uint)*(byte *)(*(int *)(iVar2 + 4) + 0xab) << 0x1c) < 0)) {
      iVar1 = *(int *)(iVar2 + 0x140);
      if (iVar1 != 0) {
        iVar1 = iVar1 + 0xc;
      }
      sdev_prefix_printk(&DAT_c0768f14,*(int *)(iVar2 + 4),iVar1,"Stopping disk\n");
      sd_start_stop_device(iVar2,0);
      return;
    }
  }
  return;
}
