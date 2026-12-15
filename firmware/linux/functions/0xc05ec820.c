// 功能：通过 i2c_smbus_xfer 读取一个 SMBus 字节（I2C_SMBUS_BYTE），返回读到的字节值或负错误码。
// 名称：i2c_smbus_read_byte
// 地址：0xc05ec820
// 组件：Linux
// 反编译器：Ghidra 12.2

uint i2c_smbus_read_byte(undefined2 *param_1)

{
  uint uVar1;
  byte abStack_32 [38];

  uVar1 = i2c_smbus_xfer(*(undefined4 *)(param_1 + 0xc),param_1[1],*param_1,1,0,1,abStack_32);
  if (-1 < (int)uVar1) {
    uVar1 = (uint)abStack_32[0];
  }
  return uVar1;
}
