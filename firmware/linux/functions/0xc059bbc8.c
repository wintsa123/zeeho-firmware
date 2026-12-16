// 功能：重新扫描 SCSI 设备：加设备锁读取 VPD，并调用设备 handler/driver 的 rescan 回调。
// 名称：scsi_rescan_device
// 地址：0xc059bbc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_rescan_device(int param_1)

{
  int iVar1;
  code *pcVar2;

  mutex_lock(param_1 + 0x34);
  scsi_attach_vpd(param_1 + -0xe8);
  if ((*(int *)(param_1 + 0x290) != 0) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x290) + 0x28), pcVar2 != (code *)0x0)) {
    (*pcVar2)(param_1 + -0xe8);
  }
  if ((*(int *)(param_1 + 0x44) != 0) &&
     (iVar1 = try_module_get(*(undefined4 *)(*(int *)(param_1 + 0x44) + 8)), iVar1 != 0)) {
    iVar1 = *(int *)(param_1 + 0x44);
    if (*(code **)(iVar1 + 0x40) != (code *)0x0) {
      (**(code **)(iVar1 + 0x40))(param_1);
      iVar1 = *(int *)(param_1 + 0x44);
    }
    module_put(*(undefined4 *)(iVar1 + 8));
  }
  mutex_unlock(param_1 + 0x34);
  return;
}
