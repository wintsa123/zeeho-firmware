// 功能：初始化 scsi。
// 名称：init_scsi
// 地址：0xc07ebfc4
// 组件：Linux
// 反编译器：Ghidra 12.2

int init_scsi(void)

{
  int iVar1;

  iVar1 = scsi_init_queue();
  if (iVar1 == 0) {
    iVar1 = scsi_init_procfs();
    if (iVar1 == 0) {
      iVar1 = scsi_init_devinfo();
      if (iVar1 == 0) {
        iVar1 = scsi_init_hosts();
        if (iVar1 == 0) {
          iVar1 = scsi_init_sysctl();
          if (iVar1 == 0) {
            iVar1 = scsi_sysfs_register();
            if (iVar1 == 0) {
              printk(&DAT_c076a980);
              return 0;
            }
            scsi_exit_sysctl();
          }
          scsi_exit_hosts();
        }
        scsi_exit_devinfo();
      }
      scsi_exit_procfs();
    }
    scsi_exit_queue();
    printk(&DAT_c076a9a0,-iVar1);
  }
  return iVar1;
}
