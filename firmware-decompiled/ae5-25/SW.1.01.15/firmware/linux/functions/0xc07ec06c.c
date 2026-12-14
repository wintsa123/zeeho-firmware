// 功能：建立 SCSI 设备信息链表和默认设备字符串：初始化设备信息列表、添加内置字符串条目和键值项，并创建 /proc/scsi/device_info 节点，失败时回收资源。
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
