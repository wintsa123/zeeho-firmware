// 功能：处理非零有符号除数，先对绝对值执行逐位除法再按两数符号恢复商。返回位模式按 32 位保留。
// 名称：FUN_00f5907c
// 地址：0xf5907c
// 组件：U-Boot
// 反编译器：ARM 指令复核，手工还原伪 C

/* 两个调用位置都预先比较了 r1 与零，且只在非零时到达这里。 */
int FUN_00f5907c(int dividend, int divisor)
{
  uint x = dividend < 0 ? 0u - (uint)dividend : (uint)dividend;
  uint y = divisor < 0 ? 0u - (uint)divisor : (uint)divisor;
  uint q = 0;
  if (y == 1)
    q = x;
  else if (x <= y)
    q = x == y;
  else if (!(y & (y - 1)))
    q = x >> (31 - clz(y));
  else {
    for (int bit = clz(y) - clz(x); bit >= 0; --bit) {
      uint d = y << bit;
      q = (q << 1) | (x >= d);
      if (x >= d)
        x -= d;
    }
  }
  return (int)(((dividend ^ divisor) < 0) ? 0u - q : q);
}
