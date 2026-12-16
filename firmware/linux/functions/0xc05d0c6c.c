// 功能：释放 usb_function_instance：空指针直接返回，否则调用其 free 回调并 module_put 释放符号所属模块引用。
// 名称：usb_put_function_instance
// 地址：0xc05d0c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_put_function_instance(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x58) + 4);
  (**(code **)(param_1 + 0x60))();
  module_put(uVar1);
  return;
}
