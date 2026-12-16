// 功能：evdev flush 回调：持客户端互斥锁调用 input_flush_device 清空设备事件队列。
// 名称：evdev_flush
// 地址：0xc05e7948
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 evdev_flush(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x78);
  iVar1 = *(int *)(iVar3 + 0x10);
  iVar2 = iVar1 + 0x3c;
  mutex_lock(iVar2);
  if ((*(char *)(iVar1 + 0x1bc) == '\0') || (*(char *)(iVar3 + 0x20) != '\0')) {
    mutex_unlock(iVar2);
    return 0;
  }
  input_flush_device(iVar1 + 4,param_1,extraout_r2,0,param_4);
  mutex_unlock(iVar2);
  return 0;
}
