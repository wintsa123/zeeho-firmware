// 功能：重新挂载处理：get_mtd_device 获取 MTD 设备并校验类型，按 MS_RDONLY 变化在读写模式间切换：转只读时停后台线程并 yaffs_guts_cleanup，转读写时 yaffs_bg_start 重新启动。
// 名称：yaffs_remount_fs
// 地址：0xc04ef8f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_remount_fs(int param_1,uint *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  pcVar1 = (char *)get_mtd_device(0,*(uint *)(param_1 + 8) & 0xfffff);
  if (pcVar1 == (char *)0x0) {
    if ((DAT_c081a3c0 & 0xf0000000) != 0) {
      printk(&DAT_c075af08,*(uint *)(param_1 + 8) & 0xfffff);
      return 1;
    }
  }
  else {
    if (*pcVar1 == '\x04') {
      if ((*param_2 & 1) == 0) {
        if (*(int *)(pcVar1 + 4) << 0x15 < 0) {
          iVar3 = *(int *)(param_1 + 600);
          iVar2 = *(int *)(iVar3 + 0xe8);
          *(undefined4 *)(iVar3 + 0xe8) = 0;
          if (iVar2 == 0) {
            return 0;
          }
          yaffs_gross_lock(iVar3);
          yaffs_guts_cleanup(iVar3);
          yaffs_gross_unlock(iVar3);
          yaffs_bg_start(iVar3);
          return 0;
        }
        printk(&DAT_c075af6c);
        *param_2 = *param_2 | 1;
      }
      iVar2 = *(int *)(param_1 + 600);
      iVar3 = *(int *)(iVar2 + 0xe8);
      *(undefined4 *)(iVar2 + 0xe8) = 1;
      if (iVar3 == 0) {
        iVar2 = *(int *)(iVar2 + 0xac);
        *(undefined4 *)(iVar2 + 0x14) = 0;
        if (*(int *)(iVar2 + 0x10) != 0) {
          kthread_stop();
          *(undefined4 *)(iVar2 + 0x10) = 0;
          return 0;
        }
      }
      return 0;
    }
    if ((DAT_c081a3c0 & 0xf0000000) != 0) {
      printk(&DAT_c075af3c);
      return 1;
    }
  }
  return 1;
}
