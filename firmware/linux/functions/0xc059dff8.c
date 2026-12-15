// 功能：sysfs delete 写回调：取出设备引用，临时解除 sysfs 活动保护后删除属性文件并调用 scsi_remove_device，最后释放引用。
// 名称：sdev_store_delete
// 地址：0xc059dff8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sdev_store_delete(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + -0xe8;
  iVar1 = scsi_device_get(iVar2);
  if (iVar1 == 0) {
    iVar1 = sysfs_break_active_protection(param_1 + 8,param_2);
    if (iVar1 == 0) {
      if (DAT_c08347f7 == '\0') {
        DAT_c08347f7 = '\x01';
        warn_slowpath_null("drivers/scsi/scsi_sysfs.c",0x2d3);
      }
      device_remove_file(param_1,param_2);
      scsi_remove_device(iVar2);
    }
    else {
      device_remove_file(param_1,param_2);
      scsi_remove_device(iVar2);
      sysfs_unbreak_active_protection(iVar1);
    }
    scsi_device_put(iVar2);
  }
  else {
    param_4 = 0xffffffed;
  }
  return param_4;
}
