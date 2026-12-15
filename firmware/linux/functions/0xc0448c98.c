// 功能：快速返回当前单调时钟的整秒值，并在 timekeeper 正在更新时通过 warn_slowpath_null 报告调用时机异常。
// 名称：ktime_get_seconds
// 地址：0xc0448c98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
ktime_get_seconds(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_c08008a8 != 0) {
    warn_slowpath_null("kernel/time/timekeeping.c",0x35d,param_3,DAT_c08008a8,param_4);
  }
  return _DAT_c0840970;
}
