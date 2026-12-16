// 功能：把 URB 挂到 USB anchor 链表尾部：关中断插入链表、增加 URB 引用，若 URB 带 anchor 待唤醒标记则递增 anchor 唤醒计数。
// 名称：usb_anchor_urb
// 地址：0xc05c17ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_anchor_urb(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  disableIRQinterrupts();
  usb_get_urb();
  piVar2 = *(int **)(param_2 + 4);
  *(int *)(param_2 + 4) = param_1 + 0x1c;
  *(int *)(param_1 + 0x1c) = param_2;
  *(int **)(param_1 + 0x20) = piVar2;
  *piVar2 = param_1 + 0x1c;
  *(int *)(param_1 + 0x24) = param_2;
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x14) << 0x1f)) {
    return;
  }
  piVar2 = (int *)(param_1 + 0xc);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
