// 功能：设置 RTC 时钟偏移：持 ops 互斥锁检查驱动是否实现 set_offset，调用回调写入偏移值并解锁。
// 名称：rtc_set_offset
// 地址：0xc05ea758
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_set_offset(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1[0x55] == 0) {
    uVar1 = 0xffffffed;
  }
  else if (*(int *)(param_1[0x55] + 0x34) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    mutex_lock(param_1 + 0x56);
    uVar1 = (**(code **)(param_1[0x55] + 0x34))(*param_1,param_2);
    mutex_unlock(param_1 + 0x56);
  }
  return uVar1;
}
