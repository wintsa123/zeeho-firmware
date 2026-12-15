// 功能：依次运行 host 下所有设备的请求队列。
// 名称：scsi_run_host_queues
// 地址：0xc059ac54
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_run_host_queues
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __scsi_iterate_devices(param_1,0,param_3,param_4,param_4);
  if (iVar1 != 0) {
    do {
      scsi_run_queue(*(undefined4 *)(iVar1 + 4));
      iVar1 = __scsi_iterate_devices(param_1,iVar1);
    } while (iVar1 != 0);
  }
  return;
}
