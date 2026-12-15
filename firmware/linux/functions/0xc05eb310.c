// 功能：sysfs wakealarm 显示回调：读取 RTC 闹钟，若已启用则把闹钟时间转成 Unix 时间戳并输出，否则输出 0。
// 名称：wakealarm_show
// 地址：0xc05eb310
// 组件：Linux
// 反编译器：Ghidra 12.2

void wakealarm_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  ulong param2;
  char acStack_30 [4];
  undefined1 auStack_2c [36];

  iVar1 = rtc_read_alarm(param_1,acStack_30);
  if ((iVar1 == 0) && (acStack_30[0] != '\0')) {
    param2 = rtc_tm_to_time64(auStack_2c);
    sprintf(param_3,"%lu\n",param2);
    return;
  }
  return;
}
