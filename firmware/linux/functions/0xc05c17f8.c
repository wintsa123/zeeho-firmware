// 功能：同步取消 anchor 上全部已挂 URB：逐个取引用、开中断调用 usb_kill_urb 等待完成，再释放引用，直到链表清空。
// 名称：usb_kill_anchored_urbs
// 地址：0xc05c17f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_kill_anchored_urbs(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  disableIRQinterrupts();
  puVar1 = (undefined4 *)*param_1;
  while (param_1 != puVar1) {
    iVar2 = param_1[1] + -0x1c;
    usb_get_urb(iVar2);
    enableIRQinterrupts();
    usb_kill_urb(iVar2);
    usb_free_urb(iVar2);
    disableIRQinterrupts();
    puVar1 = (undefined4 *)*param_1;
  }
  enableIRQinterrupts();
  return;
}
