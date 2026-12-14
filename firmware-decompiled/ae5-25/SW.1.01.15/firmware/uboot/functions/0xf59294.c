// 功能：计算 32 位有符号商和余数，r0 返回商，r1 返回余数。除数为零时报告并保留零余数。
// 名称：FUN_00f59294
// 地址：0xf59294
// 组件：U-Boot
// 反编译器：ARM 指令复核，手工还原伪 C

/* r0、r1 是 ARM 双结果返回寄存器。 */
int FUN_00f59294(int dividend, int divisor)
{
  if (divisor == 0) {
    int q = FUN_00f58e48(8);
    r1 = 0;
    return q;
  }
  int q = FUN_00f5907c(dividend, divisor);
  r1 = (uint)dividend - (uint)q * (uint)divisor;
  return q;
}
