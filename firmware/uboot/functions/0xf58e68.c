// 功能：计算 32 位无符号商，对 1、大小关系和二次幂除数单独处理。零除数走共用报告路径并返回零。
// 名称：FUN_00f58e68
// 地址：0xf58e68
// 组件：U-Boot
// 反编译器：ARM 指令复核，手工还原伪 C

uint FUN_00f58e68(uint dividend, uint divisor)
{
  if (!divisor)
    return FUN_00f58e48(8);
  if (divisor == 1)
    return dividend;
  if (dividend <= divisor)
    return dividend == divisor;
  if (!(divisor & (divisor - 1)))
    return dividend >> (31 - clz(divisor));

  uint q = 0;
  /* 跳到首个有效位，再顺序执行展开的比较、进位和条件减法。 */
  for (int bit = clz(divisor) - clz(dividend); bit >= 0; --bit) {
    uint d = divisor << bit;
    q = (q << 1) | (dividend >= d);
    if (dividend >= d)
      dividend -= d;
  }
  return q;
}
