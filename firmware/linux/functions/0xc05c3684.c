// 功能：授权接口：若接口尚未授权则加接口锁并置位 authorized 标志。
// 名称：usb_authorize_interface
// 地址：0xc05c3684
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_authorize_interface(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (*(char *)(param_1 + 0x18) < '\0') {
    return;
  }
  mutex_lock(param_1 + 0x54);
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x80;
  mutex_unlock(param_1 + 0x54,extraout_r1,extraout_r2,param_4);
  return;
}
