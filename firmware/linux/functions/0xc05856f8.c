// 功能：解除设备驱动绑定：同步异步探测、恢复电源、移除 sysfs 链接、通知总线 UNBIND，调用 remove 回调并释放 devres 与电源管理状态。
// 名称：__device_release_driver
// 地址：0xc05856f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __device_release_driver(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 != 0) {
    if ((*(int *)(iVar3 + 0x14) == 1) ||
       ((*(int *)(iVar3 + 0x14) != 2 &&
        (iVar1 = driver_allows_async_probing_part_0(iVar3), iVar1 != 0)))) {
      async_synchronize_full();
    }
    __pm_runtime_resume(param_1,4);
    driver_sysfs_remove(param_1);
    if (*(int *)(param_1 + 0x40) != 0) {
      blocking_notifier_call_chain(*(int *)(*(int *)(param_1 + 0x40) + 0x48) + 0x6c,6,param_1);
    }
    __pm_runtime_idle(param_1,4);
    if (((*(int *)(param_1 + 0x40) != 0) &&
        (pcVar2 = *(code **)(*(int *)(param_1 + 0x40) + 0x28), pcVar2 != (code *)0x0)) ||
       (pcVar2 = *(code **)(iVar3 + 0x24), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1);
    }
    devres_release_all(param_1);
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    if ((*(int *)(param_1 + 200) != 0) &&
       (pcVar2 = *(code **)(*(int *)(param_1 + 200) + 0x68), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1);
    }
    pm_runtime_reinit(param_1);
    klist_remove(*(int *)(param_1 + 4) + 0x20);
    if (*(int *)(param_1 + 0x40) != 0) {
      blocking_notifier_call_chain
                (*(int *)(*(int *)(param_1 + 0x40) + 0x48) + 0x6c,7,param_1,param_4);
      return;
    }
  }
  return;
}
