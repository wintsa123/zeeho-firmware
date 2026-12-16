// 功能：DIO bio 同步完成回调：把 bio 压入 dio 的 bio 完成链表（dio+0x3c），在关中断下递减未完成 bio 计数，计数变为 1 且 dio+0x40 登记了等待进程时唤醒该进程
// 名称：dio_bio_end_io
// 地址：0xc04b41e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dio_bio_end_io(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44);
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar2 + 0x3c);
  *(int *)(iVar2 + 0x3c) = param_1;
  iVar1 = *(int *)(iVar2 + 0x38) + -1;
  *(int *)(iVar2 + 0x38) = iVar1;
  if ((iVar1 == 1) && (*(int *)(iVar2 + 0x40) != 0)) {
    wake_up_process();
    return;
  }
  return;
}
