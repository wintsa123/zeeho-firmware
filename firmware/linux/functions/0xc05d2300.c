// 功能：注销 gadget。
// 名称：unregister_gadget
// 地址：0xc05d2300
// 组件：Linux
// 反编译器：Ghidra 12.2

int unregister_gadget(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x244) == 0) {
    iVar1 = -0x13;
  }
  else {
    iVar1 = usb_gadget_unregister_driver(param_1 + 0x1e0);
    if (iVar1 == 0) {
      kfree(*(undefined4 *)(param_1 + 0x244));
      *(undefined4 *)(param_1 + 0x244) = 0;
    }
  }
  return iVar1;
}
