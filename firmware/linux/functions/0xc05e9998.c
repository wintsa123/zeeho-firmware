// 功能：注销 RTC 设备：获取 ops 互斥锁，移除 RTC 字符设备节点与 proc 节点，调用 device_del 后释放设备引用。
// 名称：rtc_device_unregister
// 地址：0xc05e9998
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_device_unregister(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(param_1 + 0x158);
  rtc_dev_del_device(param_1);
  rtc_proc_del_device(param_1);
  device_del(param_1);
  *(undefined4 *)(param_1 + 0x154) = 0;
  mutex_unlock(param_1 + 0x158);
  put_device(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
