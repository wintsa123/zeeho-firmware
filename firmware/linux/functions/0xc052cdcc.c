// 功能：将调用转交给 __timer_delay。
// 名称：__timer_const_udelay
// 地址：0xc052cdcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __timer_const_udelay(uint param_1)

{
  __timer_delay((uint)((ulonglong)param_1 * (ulonglong)DAT_c078d1bc) >> 0x1f |
                (int)((ulonglong)param_1 * (ulonglong)DAT_c078d1bc >> 0x20) << 1);
  return;
}
