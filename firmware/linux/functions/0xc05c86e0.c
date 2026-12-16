// 功能：销毁 usbfs 异步请求链表：逐个摘链，usb_kill_urb 取消对应 URB 并释放引用。
// 名称：destroy_async.constprop.0
// 地址：0xc05c86e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void destroy_async_constprop_0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;

  disableIRQinterrupts();
  puVar3 = (undefined4 *)*param_1;
  while (param_1 != puVar3) {
    piVar4 = (int *)*param_1;
    iVar1 = *piVar4;
    piVar2 = (int *)piVar4[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    iVar1 = piVar4[9];
    *piVar4 = (int)piVar4;
    piVar4[1] = (int)piVar4;
    usb_get_urb(iVar1);
    usb_kill_urb(iVar1);
    usb_free_urb(iVar1);
    disableIRQinterrupts();
    puVar3 = (undefined4 *)*param_1;
  }
  return;
}
