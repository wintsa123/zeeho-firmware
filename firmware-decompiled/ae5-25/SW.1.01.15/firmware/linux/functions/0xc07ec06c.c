// 功能：功能未能确认；SCSI的初始化路径（scsi_init_devinfo），调用 scsi_dev_info_add_list、scsi_dev_info_list_add_str、proc_create_data。
// 名称：scsi_init_devinfo
// 地址：0xc07ec06c
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_init_devinfo(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = scsi_dev_info_add_list(0);
  if (iVar1 == 0) {
    iVar1 = scsi_dev_info_list_add_str(0xc0849964);
    if (iVar1 == 0) {
      piVar2 = &DAT_c07fb6a8;
      do {
        if (*piVar2 == 0) {
          iVar1 = proc_create_data("scsi/device_info",0,0,&DAT_c06ef138,0);
          if (iVar1 != 0) {
            return 0;
          }
          iVar1 = -0xc;
          break;
        }
        iVar1 = scsi_dev_info_list_add_keyed(1,*piVar2,piVar2[1],0,piVar2[3],0);
        piVar2 = piVar2 + 4;
      } while (iVar1 == 0);
    }
    remove_proc_entry("scsi/device_info",0);
    scsi_dev_info_remove_list(0);
  }
  return iVar1;
}
