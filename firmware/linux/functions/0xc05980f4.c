// 功能：唤醒 host 的 SCSI 错误处理线程。
// 名称：scsi_eh_wakeup
// 地址：0xc05980f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_eh_wakeup(int param_1)

{
  if (*(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0x94)) {
    wake_up_process(*(undefined4 *)(param_1 + 0x3c));
    return;
  }
  return;
}
