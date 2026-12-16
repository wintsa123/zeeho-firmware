// 功能：冲刷 HCD 端点队列：关中断遍历端点 urb_list，逐个取引用并以 -0x6c 状态调用 unlink1，再循环 usb_kill_urb 等待队列清空并释放引用。
// 名称：usb_hcd_flush_endpoint
// 地址：0xc05c0ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_flush_endpoint(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_2 == 0) {
    return;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  disableIRQinterrupts();
  iVar3 = param_2 + 0x18;
  while (iVar1 = *(int *)(param_2 + 0x1c), iVar3 != iVar1) {
    while (iVar2 = iVar1 + -0x14, *(int *)(iVar1 + -4) != 0) {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar3 == iVar1) goto LAB_c05c0cf4;
    }
    usb_get_urb(iVar2);
    unlink1(uVar4,iVar2,0xffffff94);
    usb_free_urb(iVar2);
  }
LAB_c05c0cf4:
  enableIRQinterrupts();
  do {
    if (iVar3 == *(int *)(param_2 + 0x18)) {
      return;
    }
    while( true ) {
      disableIRQinterrupts();
      if (iVar3 == *(int *)(param_2 + 0x18)) goto LAB_c05c0cf4;
      iVar1 = *(int *)(param_2 + 0x1c) + -0x14;
      usb_get_urb(iVar1);
      enableIRQinterrupts();
      if (iVar1 == 0) break;
      usb_kill_urb(iVar1);
      usb_free_urb(iVar1);
      if (iVar3 == *(int *)(param_2 + 0x18)) {
        return;
      }
    }
  } while( true );
}
