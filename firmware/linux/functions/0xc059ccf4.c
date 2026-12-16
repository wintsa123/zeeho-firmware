// 功能：同步扫描整个 SCSI host：调用 host 驱动的 scan_start/scan_finished 握手或逐 channel/target 扫描。
// 名称：do_scsi_scan_host
// 地址：0xc059ccf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_scsi_scan_host(int param_1)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)(param_1 + 0x4c) + 0x44);
  if (pcVar3 == (code *)0x0) {
    scsi_scan_host_selected(param_1,0xffffffff,0xffffffff,0,0xffffffff,0xffffffff,0);
    return;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 0x4c) + 0x48);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
    pcVar3 = *(code **)(*(int *)(param_1 + 0x4c) + 0x44);
  }
  while (iVar1 = (*pcVar3)(param_1,0), iVar1 == 0) {
    msleep(10);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x4c) + 0x44);
  }
  return;
}
