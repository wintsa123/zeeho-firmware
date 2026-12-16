// 功能：检查有符号除数并转到共用除法主体。除数为零时经信号编号 8 的报告路径返回零。
// 名称：FUN_00f59074
// 地址：0xf59074
// 组件：U-Boot
// 反编译器：ARM 指令复核，手工还原伪 C

int FUN_00f59074(int dividend, int divisor)
{
  if (divisor == 0)
    return FUN_00f58e48(8);
  return FUN_00f5907c(dividend, divisor);
}
