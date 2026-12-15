// 功能：仅递减接口 PM 使用计数，不触发运行时挂起。
// 名称：usb_autopm_put_interface_no_suspend
// 地址：0xc05c3abc
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_autopm_put_interface_no_suspend(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0xb0);
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xac) = 0xffff8ad0;
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    if (*piVar2 == 0) {
      return;
    }
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  return;
}
