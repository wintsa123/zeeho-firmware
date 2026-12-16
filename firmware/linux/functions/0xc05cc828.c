// 功能：SCSI 设备复位回调：加 usb-storage 锁调用其复位回调（usb_reset_device 路径），返回 SCSI 状态码。
// 名称：device_reset
// 地址：0xc05cc828
// 组件：Linux
// 反编译器：Ghidra 12.2

uint device_reset(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char in_CY;

  iVar2 = *(int *)*param_1;
  iVar3 = iVar2 + 0x3b0;
  mutex_lock(iVar3);
  iVar2 = (**(code **)(iVar2 + 0x3fc))(iVar3);
  mutex_unlock(iVar3);
  uVar1 = iVar2 >> 0x20 & 0x2003;
  if (in_CY == '\0') {
    uVar1 = 0x2002;
  }
  return uVar1;
}
