// 功能：sysfs bind 属性：按名称查找设备，确认未绑定且总线 match/probe 允许后锁定设备并调用 driver_probe_device。
// 名称：bind_store
// 地址：0xc0584ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

int bind_store(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    piVar1 = (int *)bus_find_device(0,0,param_2,0xc0584a2d);
    if (piVar1 == (int *)0x0) {
      put_device();
      return -0x13;
    }
  }
  else {
    if (*(int *)(iVar4 + 0x48) != 0) {
      kobject_get(*(int *)(iVar4 + 0x48) + 8);
    }
    piVar1 = (int *)bus_find_device(iVar4,0,param_2,0xc0584a2d);
    if (piVar1 == (int *)0x0) {
      put_device();
      param_3 = -0x13;
      goto LAB_c0584c22;
    }
  }
  if ((piVar1[0x11] == 0) &&
     ((pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x1c), pcVar3 == (code *)0x0 ||
      (iVar2 = (*pcVar3)(piVar1,param_1), iVar2 != 0)))) {
    if (*piVar1 != 0) {
      mutex_lock(*piVar1 + 0x34);
    }
    mutex_lock(piVar1 + 0xd);
    iVar2 = driver_probe_device(param_1,piVar1);
    mutex_unlock(piVar1 + 0xd);
    if (*piVar1 != 0) {
      mutex_unlock(*piVar1 + 0x34);
    }
    if ((iVar2 < 1) && (param_3 = iVar2, iVar2 == 0)) goto LAB_c0584c32;
  }
  else {
LAB_c0584c32:
    param_3 = -0x13;
  }
  put_device(piVar1);
  if (iVar4 == 0) {
    return param_3;
  }
LAB_c0584c22:
  kobject_put(*(int *)(iVar4 + 0x48) + 8);
  return param_3;
}
