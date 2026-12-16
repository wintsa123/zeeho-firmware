// 功能：返回当前时钟源换算后的最小分辨率纳秒值，即 timekeeper.mult 按 shift 右移的结果，用于时钟精度查询。
// 名称：ktime_get_resolution_ns
// 地址：0xc04495c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ktime_get_resolution_ns(void)

{
  if (DAT_c08008a8 != 0) {
    warn_slowpath_null("kernel/time/timekeeping.c",0x2e2);
  }
  do {
  } while (_DAT_c0840900 << 0x1f < 0);
  return _DAT_c0840920 >> (_DAT_c0840924 & 0xff);
}
