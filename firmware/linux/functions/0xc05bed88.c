// 功能：USB HCD 中断处理入口：调用控制器驱动的 irq 回调并处理返回值。
// 名称：usb_hcd_irq
// 地址：0xc05bed88
// 组件：Linux
// 反编译器：Ghidra 12.2

bool usb_hcd_irq(undefined4 param_1,int param_2)

{
  int iVar1;

  if ((*(uint *)(param_2 + 0xa8) & 0x41) == 1) {
    iVar1 = (**(code **)(*(int *)(param_2 + 0x9c) + 0xc))(param_2);
    return iVar1 != 0;
  }
  return false;
}
