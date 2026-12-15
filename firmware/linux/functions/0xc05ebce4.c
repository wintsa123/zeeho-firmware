// 功能：注销 I2C 驱动：先遍历 I2C 设备执行清理回调处理该驱动下的客户端，再调用 driver_unregister 注销驱动。
// 名称：i2c_del_driver
// 地址：0xc05ebce4
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_del_driver(int param_1)

{
  i2c_for_each_dev(param_1,0xc05eb9ad);
  driver_unregister(param_1 + 0x1c);
  return;
}
