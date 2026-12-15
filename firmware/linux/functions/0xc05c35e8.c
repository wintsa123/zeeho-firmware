// 功能：处理驱动请求的配置切换工作：加设备锁、摘除自身队列节点、调用 usb_set_configuration 切换配置，解锁后释放设备引用和内存。
// 名称：driver_set_config_work
// 地址：0xc05c35e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_set_config_work(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + -8);
  mutex_lock(iVar3 + 0xa4);
  piVar2 = *(int **)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x10);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x10) = 0x100;
  *(undefined4 *)(param_1 + 0x14) = 0x200;
  if (-2 < *(int *)(param_1 + -4)) {
    usb_set_configuration(iVar3);
  }
  mutex_unlock(iVar3 + 0xa4);
  usb_put_dev(iVar3);
  kfree(param_1 + -8);
  return;
}
