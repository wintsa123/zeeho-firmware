// 功能：设备解绑回调：调用 usb_device_driver 的 disconnect，若允许 autosuspend 则再触发运行时挂起。
// 名称：usb_unbind_device
// 地址：0xc05c3cdc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_unbind_device(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44);
  (**(code **)(iVar1 + -0xc))(param_1 + -0x70);
  if ((int)((uint)*(byte *)(iVar1 + 0x44) << 0x1f) < 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xac) = 0xffff8ad0;
  __pm_runtime_suspend(param_1,0xc,extraout_r2,0xffff8ad0,param_4);
  return 0;
}
