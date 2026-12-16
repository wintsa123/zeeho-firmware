// 功能：Android USB 解绑：cancel_work_sync 取消 android_work 工作，遍历函数链表用 device_destroy 销毁各函数字符设备、释放其缓冲并调用函数私有析构回调，返回 0。
// 名称：android_usb_unbind
// 地址：0xc05de6b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 android_usb_unbind(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = _DAT_c084a83c;
  cancel_work_sync(_DAT_c084a83c + 0xb);
  piVar2 = (int *)*piVar2;
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != 0) {
      device_destroy(_DAT_c084a9f4,*(undefined4 *)(*(int *)(iVar1 + 8) + 0x100));
      kfree(*(undefined4 *)(iVar1 + 0xc));
    }
    if (*(code **)(iVar1 + 0x20) != (code *)0x0) {
      (**(code **)(iVar1 + 0x20))(iVar1);
    }
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return 0;
}
