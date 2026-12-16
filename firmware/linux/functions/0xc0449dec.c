// 功能：读取当前墙上时间并填充 timespec64，实际计算委托给 __getnstimeofday64，并保留 timekeeping 挂起期间的告警检查。
// 名称：getnstimeofday64
// 地址：0xc0449dec
// 组件：Linux
// 反编译器：Ghidra 12.2

void getnstimeofday64(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = __getnstimeofday64();
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("kernel/time/timekeeping.c",0x2c4,extraout_r2,in_r3);
  return;
}
