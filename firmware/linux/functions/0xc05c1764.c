// 功能：对 URB 引用计数原子加一并返回该 URB，供后续 usb_free_urb 配对释放，计数异常时触发内核告警。
// 名称：usb_get_urb
// 地址：0xc05c1764
// 组件：Linux
// 反编译器：Ghidra 12.2

int * usb_get_urb(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c0834804 == '\0')) {
      DAT_c0834804 = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
  }
  return param_1;
}
