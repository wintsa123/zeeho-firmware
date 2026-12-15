// 功能：将调用转交给 i2c_new_dummy。
// 名称：i2c_new_secondary_device
// 地址：0xc05ecc58
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_new_secondary_device(int param_1,undefined4 param_2,undefined4 param_3)

{
  i2c_new_dummy(*(undefined4 *)(param_1 + 0x18),param_3);
  return;
}
