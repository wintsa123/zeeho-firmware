// 功能：释放 USB 设备资源：先切回断开状态，若平台设备存在且释放回调非空，则依次调用其两个清理回调注销资源。
// 名称：release_usb_device_resource
// 地址：0xc05d596c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void release_usb_device_resource(void)

{
  int iVar1;
  int iVar2;

  iVar1 = _DAT_c084a710;
  usb_switch(0);
  iVar2 = *(int *)(iVar1 + 0x568);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x14) == 0)) {
    return;
  }
  (**(code **)(iVar2 + 0x18))(iVar1 + 0x3e0);
                    /* WARNING: Could not recover jumptable at 0xc05d599e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 0x568) + 0x14))(iVar1 + 0x3e0);
  return;
}
