// 功能：设备 resume 回调：usb_resume_both 恢复设备与接口，成功后重新启用运行时 PM 并解绑/重绑被标记接口；部分状态视为成功。
// 名称：usb_resume
// 地址：0xc05c441c
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_resume(int param_1)

{
  int iVar1;

  iVar1 = usb_resume_both(param_1 + -0x70);
  if (iVar1 == 0) {
    __pm_runtime_disable(param_1,1);
    __pm_runtime_set_status(param_1,0);
    pm_runtime_enable(param_1);
    unbind_marked_interfaces(param_1 + -0x70);
    return 0;
  }
  if (iVar1 == -0x13 || iVar1 == -0x6c) {
    iVar1 = 0;
  }
  return iVar1;
}
