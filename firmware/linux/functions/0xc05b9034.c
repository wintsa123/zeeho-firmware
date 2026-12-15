// 功能：为复位操作锁定 USB 设备：尝试获取设备锁与状态锁，必要时等待并重试，返回锁定结果。
// 名称：usb_lock_device_for_reset
// 地址：0xc05b9034
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05b90a4) */

undefined4 usb_lock_device_for_reset(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x18) == 0) {
    return 0xffffffed;
  }
  if (*(int *)(param_1 + 0x18) == 8) {
    return 0xffffff8f;
  }
  if ((param_2 == 0) || (*(int *)(param_2 + 0x14) != 0 && *(int *)(param_2 + 0x14) != 3)) {
    do {
      iVar1 = mutex_trylock(param_1 + 0xa4);
      if (iVar1 != 0) {
        return 0;
      }
      msleep(0xf);
      if (*(int *)(param_1 + 0x18) == 0) {
        return 0xffffffed;
      }
      if (*(int *)(param_1 + 0x18) == 8) {
        return 0xffffff8f;
      }
    } while ((param_2 == 0) || (*(int *)(param_2 + 0x14) != 0 && *(int *)(param_2 + 0x14) != 3));
  }
  return 0xfffffffc;
}
