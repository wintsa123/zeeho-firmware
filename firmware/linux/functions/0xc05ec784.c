// 功能：用 SMBus quick read 探测指定地址是否有从机应答；适配器不支持该探测方式时打印警告并返回 -EOPNOTSUPP。
// 名称：i2c_default_probe
// 地址：0xc05ec784
// 组件：Linux
// 反编译器：Ghidra 12.2

uint i2c_default_probe(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_32 [34];

  if ((((param_2 & 0xfffffff8) != 0x30) && ((param_2 & 0xfffffff0) != 0x50)) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 8) + 8))(), iVar1 << 0xf < 0)) {
    uVar2 = i2c_smbus_xfer(param_1,param_2,0,0,0,0,0);
    return ~uVar2 >> 0x1f;
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 8) + 8))(param_1);
  if ((uVar2 & 0x20000) == 0) {
    dev_warn(param_1 + 0x38,"No suitable probing method supported for address 0x%02X\n",param_2);
    return 0;
  }
  uVar2 = i2c_smbus_xfer(param_1,param_2,0,1,0,1,auStack_32);
  return ~uVar2 >> 0x1f;
}
