// 功能：I2C 适配器移除回调：判断设备总线类型为 i2c_bus_type 后调用内部 detach 实现注销对应 i2c-dev 节点。
// 名称：i2cdev_detach_adapter
// 地址：0xc05eda98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2cdev_detach_adapter(int param_1)

{
  if (*(undefined **)(param_1 + 0x30) == &DAT_c082bd0c) {
    i2cdev_detach_adapter_part_0();
  }
  return 0;
}
