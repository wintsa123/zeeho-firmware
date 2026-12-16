// 功能：增加 gadget 函数停用计数：计数为 0 时先调用 usb_gadget_deactivate，失败则返回错误，否则递增计数。
// 名称：usb_function_deactivate
// 地址：0xc05ceecc
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_function_deactivate(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x18) + 0x1c);
  disableIRQinterrupts();
  iVar1 = puVar2[0x15];
  if (iVar1 == 0) {
    iVar1 = usb_gadget_deactivate(*puVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = puVar2[0x15];
  }
  puVar2[0x15] = iVar1 + 1;
  return 0;
}
