// 功能：关闭 Android accessory 设备：清除占用标志和端口状态位，若本来未打开则发出 WARN，返回 0。
// 名称：acc_release
// 地址：0xc06154da
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 acc_release(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  printk(&DAT_c07786b0);
  piVar3 = (int *)(_DAT_c084a940 + 0x688);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = 0;
  if (iVar2 == 0) {
    warn_slowpath_null("drivers/usb/gadget/function/f_accessory.c",0x2d7);
  }
  *(byte *)(_DAT_c084a940 + 0x78) = *(byte *)(_DAT_c084a940 + 0x78) & 0xfd;
  return 0;
}
