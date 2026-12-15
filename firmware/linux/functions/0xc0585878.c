// 功能：为设备自动匹配驱动：若未绑定则在总线驱动表中查找并 probe，允许异步且匹配到时调度 async 探测任务；若已绑定则补登记驱动链表。
// 名称：__device_attach
// 地址：0xc0585878
// 组件：Linux
// 反编译器：Ghidra 12.2

int __device_attach(int *param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  int *piStack_18;
  byte bStack_14;
  undefined2 uStack_13;
  undefined1 uStack_11;

  piVar2 = param_1 + 0xd;
  mutex_lock(piVar2);
  if (param_1[0x11] == 0) {
    uStack_13 = 0;
    uStack_11 = 0;
    piStack_18 = param_1;
    bStack_14 = param_2;
    if (*param_1 != 0) {
      __pm_runtime_resume(*param_1,4);
    }
    iVar1 = bus_for_each_drv(param_1[0x10],0,&piStack_18,0xc0585b9d);
    if (iVar1 == 0) {
      param_2 = param_2 & 1;
    }
    else {
      param_2 = 0;
    }
    if ((param_2 == 0) || (uStack_13._1_1_ == '\0')) {
      __pm_runtime_idle(param_1,1);
    }
    else {
      get_device(param_1);
      async_schedule(0xc05855e1,param_1);
    }
    if (*param_1 != 0) {
      __pm_runtime_idle(*param_1,5);
      mutex_unlock(piVar2);
      return iVar1;
    }
  }
  else {
    if (((param_1[1] == 0) || (iVar1 = klist_node_attached(param_1[1] + 0x20), iVar1 == 0)) &&
       (iVar1 = device_bind_driver(param_1), iVar1 != 0)) {
      param_1[0x11] = 0;
      mutex_unlock(piVar2);
      return 0;
    }
    iVar1 = 1;
  }
  mutex_unlock(piVar2);
  return iVar1;
}
