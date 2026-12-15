// 功能：恢复错误处理过程中被替换的 SCSI 命令字段，包括 CDB、sense、请求和结果。
// 名称：scsi_eh_restore_cmnd
// 地址：0xc0596c24
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_eh_restore_cmnd(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *(ushort *)(param_1 + 0x5c) = (ushort)*(byte *)(param_2 + 3);
  *(undefined4 *)(param_1 + 100) = param_2[4];
  *(undefined4 *)(param_1 + 0x60) = param_2[1];
  uVar1 = param_2[6];
  uVar2 = param_2[7];
  uVar3 = param_2[8];
  *(undefined4 *)(param_1 + 0x68) = param_2[5];
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  *(undefined4 *)(param_1 + 0x78) = param_2[9];
  *(undefined4 *)(*(int *)(param_1 + 0x88) + 0xe4) = param_2[10];
  *(undefined4 *)(param_1 + 0xc0) = *param_2;
  *(undefined4 *)(param_1 + 0x80) = param_2[2];
  *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)((int)param_2 + 0xd);
  return;
}
