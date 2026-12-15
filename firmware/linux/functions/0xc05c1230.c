// 功能：暂停锚点唤醒通知：对非空 anchor 的 suspend_wakeups 计数执行递增，使后续完成暂不唤醒等待者。
// 名称：usb_anchor_suspend_wakeups
// 地址：0xc05c1230
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_anchor_suspend_wakeups(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (param_1 != 0) {
    piVar2 = (int *)(param_1 + 0x10);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}
