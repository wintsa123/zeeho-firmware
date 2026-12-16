// 功能：sysfs since_epoch 显示回调：读取 RTC 当前时间并调用 rtc_tm_to_time64 转成 Unix 时间戳，通过 sprintf 输出。
// 名称：since_epoch_show
// 地址：0xc05eb2e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void since_epoch_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  ulong param2;
  undefined1 auStack_2c [36];

  iVar1 = rtc_read_time(param_1,auStack_2c);
  if (iVar1 == 0) {
    param2 = rtc_tm_to_time64(auStack_2c);
    sprintf(param_3,"%lu\n",param2);
    return;
  }
  return;
}
