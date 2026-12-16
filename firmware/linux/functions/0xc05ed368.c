// 功能：将调用转交给 static_key_slow_inc。
// 名称：i2c_transfer_trace_reg
// 地址：0xc05ed368
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_transfer_trace_reg(void)

{
  static_key_slow_inc(0xc084ab34);
  return;
}
