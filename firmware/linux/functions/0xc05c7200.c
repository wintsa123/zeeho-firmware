// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：usbdev_vm_open
// 地址：0xc05c7200
// 组件：Linux
// 反编译器：Ghidra 12.2

void usbdev_vm_open(int param_1)

{
  disableIRQinterrupts();
  *(int *)(*(int *)(param_1 + 0x54) + 8) = *(int *)(*(int *)(param_1 + 0x54) + 8) + 1;
  return;
}
