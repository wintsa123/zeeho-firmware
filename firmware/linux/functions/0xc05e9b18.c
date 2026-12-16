// 功能：RTC 读时间接口：以可中断方式获取 ops 互斥锁，调用 __rtc_read_time 读取并校验时间后释放锁。
// 名称：rtc_read_time
// 地址：0xc05e9b18
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_read_time(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = mutex_lock_interruptible(param_1 + 0x158);
  if (iVar1 == 0) {
    iVar1 = __rtc_read_time(param_1,param_2);
    mutex_unlock(param_1 + 0x158);
  }
  return iVar1;
}
