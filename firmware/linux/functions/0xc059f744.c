// 功能：打印命令的 sense 缓冲：取命令的设备与名称，调用 scsi_log_print_sense 以 0x60 字节长度输出 sense。
// 名称：scsi_print_sense
// 地址：0xc059f744
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_print_sense(undefined4 *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1[0x22] + 0x6c);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0xc;
  }
  scsi_log_print_sense(*param_1,iVar1,*(undefined4 *)(param_1[0x22] + 0x98),param_1[0x23],0x60);
  return;
}
