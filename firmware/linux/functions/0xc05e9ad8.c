// 功能：RTC 底层读时间：检查 rtc->ops 及 read_time 回调存在，清零 rtc_time 后调用驱动回调并校验返回的时间合法性。
// 名称：__rtc_read_time
// 地址：0xc05e9ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __rtc_read_time(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined8 uVar2;

  if (param_1[0x55] == 0) {
    return -0x13;
  }
  if (*(int *)(param_1[0x55] + 0xc) == 0) {
    iVar1 = -0x16;
  }
  else {
    __memzero(param_2,0x24);
    uVar2 = (**(code **)(param_1[0x55] + 0xc))(*param_1,param_2);
    iVar1 = (int)uVar2;
    if (-1 < iVar1) {
      iVar1 = rtc_valid_tm(param_2,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,param_4);
      return iVar1;
    }
  }
  return iVar1;
}
