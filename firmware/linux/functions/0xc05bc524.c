// 功能：取消 USB 设备授权：加锁并把设备状态设为未授权/禁用。
// 名称：usb_deauthorize_device
// 地址：0xc05bc524
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
usb_deauthorize_device(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  mutex_lock(param_1 + 0xa4);
  iVar1 = (uint)*(byte *)(param_1 + 0x250) << 0x1c;
  if (iVar1 < 0) {
    uVar2 = *(byte *)(param_1 + 0x250) & 0xfffffff7;
    *(char *)(param_1 + 0x250) = (char)uVar2;
    usb_set_configuration(param_1,0xffffffff,iVar1,uVar2,param_4);
  }
  mutex_unlock(param_1 + 0xa4);
  return 0;
}
