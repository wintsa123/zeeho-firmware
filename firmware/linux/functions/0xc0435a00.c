// 功能：退出 idle 时恢复 rq 的负载采样时间戳 calc_load_update，必要时对齐到下一个 5 秒负载计算点（增加 0x1f5 即 501 ticks）。
// 名称：calc_load_exit_idle
// 地址：0xc0435a00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void calc_load_exit_idle(void)

{
  DAT_c0809cec = _DAT_c08396f8;
  if ((-1 < -30000 - _DAT_c08396f8) && (-0x753a - _DAT_c08396f8 < 0)) {
    DAT_c0809cec = _DAT_c08396f8 + 0x1f5;
  }
  return;
}
