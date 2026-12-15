// 功能：运行时挂起回调：autosuspend_check 通过则 usb_suspend_both(RPM_AUTO)，处理 -EBUSY/-EAGAIN 并返回结果。
// 名称：usb_runtime_suspend
// 地址：0xc05c47c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_runtime_suspend(int param_1)

{
  int iVar1;

  iVar1 = autosuspend_check(param_1 + -0x70);
  if (iVar1 != 0) {
    return -0xb;
  }
  iVar1 = usb_suspend_both(param_1 + -0x70,0x402);
  if (iVar1 == -0xb || iVar1 == -0x10) {
    *(undefined4 *)(param_1 + 0xac) = 0xffff8ad0;
  }
  if ((iVar1 != 0) && (*(int *)(param_1 + -0x40) != 0)) {
    iVar1 = -0x10;
  }
  return iVar1;
}
