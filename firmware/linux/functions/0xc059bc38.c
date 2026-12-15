// 功能：为 host 创建 LUN 0 的专用 SCSI 设备（well-known LUN）并返回其引用。
// 名称：scsi_get_host_dev
// 地址：0xc059bc38
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_get_host_dev(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  iVar3 = param_1 + 0x28;
  mutex_lock(iVar3);
  if (*(int *)(param_1 + 300) == 5 || *(int *)(param_1 + 300) == 2) {
    uVar4 = scsi_alloc_target(param_1 + 0x130,0,*(undefined4 *)(param_1 + 200));
    iVar1 = (int)uVar4;
    if (iVar1 != 0) {
      iVar2 = scsi_alloc_sdev(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0,0);
      if (iVar2 == 0) {
        if (*(int *)(iVar1 + 0x174) == 5) {
                    /* WARNING: Subroutine does not return */
          scsi_target_reap_part_0();
        }
        scsi_target_reap_ref_put(iVar1);
      }
      else {
        *(byte *)(iVar2 + 0xa8) = *(byte *)(iVar2 + 0xa8) & 0xdf;
      }
      put_device(iVar1 + 0x18);
      mutex_unlock(iVar3);
      return iVar2;
    }
  }
  mutex_unlock(iVar3);
  return 0;
}
