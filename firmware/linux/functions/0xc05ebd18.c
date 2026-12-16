// 功能：减少 I2C 客户端引用计数：调用 put_device 释放 device 引用。
// 名称：i2c_release_client
// 地址：0xc05ebd18
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_release_client(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  put_device(param_1 + 0x20);
  return;
}
