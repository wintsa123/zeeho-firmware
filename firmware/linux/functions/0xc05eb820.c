// 功能：将调用转交给 kfree。
// 名称：i2c_client_dev_release
// 地址：0xc05eb820
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_client_dev_release(int param_1)

{
  kfree(param_1 + -0x20);
  return;
}
