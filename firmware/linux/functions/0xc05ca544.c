// 功能：USB 设备 suspend 回调：根 hub 调用 hcd_bus_suspend，其他设备对 autosuspend 检查速度后调用 usb_port_suspend。
// 名称：generic_suspend
// 地址：0xc05ca544
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_suspend(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x30) == 0) {
    uVar1 = hcd_bus_suspend();
    return uVar1;
  }
  if ((param_2 == 8 || param_2 == 1) && (*(uint *)(param_1 + 0x1c) < 5)) {
    return 0;
  }
  uVar1 = usb_port_suspend(param_1,param_2);
  return uVar1;
}
