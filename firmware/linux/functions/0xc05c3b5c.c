// 功能：仅原子递增接口 PM 使用计数，不触发运行时恢复。
// 名称：usb_autopm_get_interface_no_resume
// 地址：0xc05c3b5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_autopm_get_interface_no_resume(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0xb0);
  HintPreloadData(piVar2);
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xac) = 0xffff8ad0;
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
