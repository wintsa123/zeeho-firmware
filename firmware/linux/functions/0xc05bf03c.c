// 功能：在 bottom-half 中处理 urb 完成队列：取出待归还 urb 并调用 __usb_hcd_giveback_urb。
// 名称：usb_giveback_urb_bh
// 地址：0xc05bf03c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_giveback_urb_bh(undefined1 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int *piStack_20;
  undefined4 uStack_1c;

  disableIRQinterrupts();
  puVar3 = param_1 + 4;
  *param_1 = 1;
  do {
    piStack_20 = *(int **)(param_1 + 4);
    piStack_20[1] = (int)&piStack_20;
    uStack_1c = *(undefined4 *)(param_1 + 8);
    *(int ***)uStack_1c = &piStack_20;
    *(undefined1 **)(param_1 + 4) = puVar3;
    *(undefined1 **)(param_1 + 8) = puVar3;
    enableIRQinterrupts();
    if (&piStack_20 != (int **)piStack_20) {
      do {
        iVar1 = *piStack_20;
        piVar2 = (int *)piStack_20[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        *piStack_20 = (int)piStack_20;
        piStack_20[1] = (int)piStack_20;
        *(int *)(param_1 + 0x20) = piStack_20[6];
        __usb_hcd_giveback_urb(piStack_20 + -5);
        *(undefined4 *)(param_1 + 0x20) = 0;
      } while (&piStack_20 != (int **)piStack_20);
    }
    disableIRQinterrupts();
  } while (puVar3 != *(undefined1 **)(param_1 + 4));
  *param_1 = 0;
  enableIRQinterrupts();
  return;
}
