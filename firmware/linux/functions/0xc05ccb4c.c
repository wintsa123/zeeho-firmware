// 功能：将调用转交给 complete。
// 名称：usb_stor_blocking_completion
// 地址：0xc05ccb4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_blocking_completion(int param_1)

{
  complete(*(undefined4 *)(param_1 + 0x74));
  return;
}
