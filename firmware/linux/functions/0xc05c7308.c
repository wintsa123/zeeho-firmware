// 功能：usbfs 释放已占用的接口：校验接口号，清占用位图并调用 usb_driver_release_interface。
// 名称：releaseintf
// 地址：0xc05c7308
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 releaseintf(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  if (0x1f < param_2) {
    return 0xffffffea;
  }
  iVar2 = usb_ifnum_to_if(*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  iVar3 = _test_and_clear_bit(param_2,param_1 + 0x40);
  if (iVar3 == 0) {
    return 0xffffffea;
  }
  bVar1 = *(byte *)(iVar2 + 0x48);
  *(byte *)(iVar2 + 0x48) = bVar1 | 0x10;
  usb_driver_release_interface(&DAT_c0825908,iVar2);
  *(byte *)(iVar2 + 0x48) = *(byte *)(iVar2 + 0x48) & 0xef | bVar1 & 0x10;
  return 0;
}
