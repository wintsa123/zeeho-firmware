// 功能：读取 SMBus 块数据（BLOCK_DATA）：从 command 读取块内容，经 mmiocpy 拷回 values 并返回字节数。
// 名称：i2c_smbus_read_block_data
// 地址：0xc05ec904
// 组件：Linux
// 反编译器：Ghidra 12.2

uint i2c_smbus_read_block_data(undefined2 *param_1,undefined4 param_2,void *param_3)

{
  uint __n;
  byte bStack_32;
  undefined1 auStack_31 [37];

  __n = i2c_smbus_xfer(*(undefined4 *)(param_1 + 0xc),param_1[1],*param_1,1,param_2,5,&bStack_32);
  if (__n == 0) {
    __n = (uint)bStack_32;
    mmiocpy(param_3,auStack_31,__n);
  }
  return __n;
}
