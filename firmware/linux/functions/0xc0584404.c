// 功能：下线设备：先递归检查子设备，锁保护下调用总线 offline 回调，成功后置离线标志并广播 KOBJ_OFFLINE 事件。
// 名称：device_offline
// 地址：0xc0584404
// 组件：Linux
// 反编译器：Ghidra 12.2

int device_offline(int param_1)

{
  int iVar1;
  int iVar2;

  if ((*(byte *)(param_1 + 0x134) & 1) == 0) {
    iVar1 = device_for_each_child(param_1,*(byte *)(param_1 + 0x134) & 1,0xc058360d);
    if (iVar1 == 0) {
      mutex_lock(param_1 + 0x34);
      iVar2 = *(int *)(param_1 + 0x40);
      iVar1 = 0;
      if (((iVar2 != 0) && (*(code **)(iVar2 + 0x34) != (code *)0x0)) &&
         (*(int *)(iVar2 + 0x30) != 0)) {
        if ((int)((uint)*(byte *)(param_1 + 0x134) << 0x1e) < 0) {
          iVar1 = 1;
        }
        else {
          iVar1 = (**(code **)(iVar2 + 0x34))(param_1);
          if (iVar1 == 0) {
            kobject_uevent(param_1 + 8,5);
            *(byte *)(param_1 + 0x134) = *(byte *)(param_1 + 0x134) | 2;
          }
        }
      }
      mutex_unlock(param_1 + 0x34);
      return iVar1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
