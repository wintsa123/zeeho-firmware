// 功能：扫描指定 host 的 channel/target：加 scan_mutex、自动电源管理后按 LUN 范围扫描。
// 名称：scsi_scan_target
// 地址：0xc059cb64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc059cbe8) */
/* WARNING: Removing unreachable block (ram,0xc059cbf2) */

void scsi_scan_target(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = param_1;
  do {
    iVar1 = scsi_is_host_device(piVar2);
    if (iVar1 != 0) {
      piVar3 = piVar2 + -0x4c;
      break;
    }
    piVar2 = (int *)*piVar2;
    piVar3 = (int *)0x0;
  } while (piVar2 != (int *)0x0);
  mutex_lock(piVar3 + 10);
  if (-1 < (char)piVar3[0x3a]) {
    scsi_complete_async_scans();
  }
  if ((piVar3[0x4b] == 5 || piVar3[0x4b] == 2) && (iVar1 = scsi_autopm_get_host(piVar3), iVar1 == 0)
     ) {
    __scsi_scan_target(param_1,param_2,param_3);
    scsi_autopm_put_host(piVar3);
  }
  mutex_unlock(piVar3 + 10);
  return;
}
