// 功能：异步设备 attach 工作项：锁定设备、恢复父设备运行时电源，遍历总线驱动匹配绑定，随后释放锁与引用。
// 名称：__device_attach_async_helper
// 地址：0xc05855e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __device_attach_async_helper(int *param_1)

{
  int *piStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;

  uStack_12 = 0;
  uStack_14 = 0x101;
  piStack_18 = param_1;
  mutex_lock(param_1 + 0xd);
  if (*param_1 != 0) {
    __pm_runtime_resume(*param_1,4);
  }
  bus_for_each_drv(param_1[0x10],0,&piStack_18,0xc0585b9d);
  __pm_runtime_idle(param_1,1);
  if (*param_1 != 0) {
    __pm_runtime_idle(*param_1,5);
  }
  mutex_unlock(param_1 + 0xd);
  put_device(param_1);
  return;
}
