// 功能：清理 evdev 客户端：移除设备节点、杀掉异步通知、唤醒等待队列并断开输入设备。
// 名称：evdev_cleanup
// 地址：0xc05e7984
// 组件：Linux
// 反编译器：Ghidra 12.2

void evdev_cleanup(int *param_1)

{
  int *piVar1;

  mutex_lock(param_1 + 0xf);
  *(undefined1 *)(param_1 + 0x6f) = 0;
  mutex_unlock(param_1 + 0xf);
  for (piVar1 = (int *)param_1[0xd]; param_1 + 0xd != piVar1; piVar1 = (int *)*piVar1) {
    kill_fasync(piVar1 + -2,0x1d,0x20006);
  }
  __wake_up(param_1 + 10,1,1,0);
  cdev_del(param_1 + 0x60);
  if (*param_1 == 0) {
    return;
  }
  input_flush_device(param_1 + 1,0);
  input_close_device(param_1 + 1);
  return;
}
