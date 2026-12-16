// 功能：根据 I2C adapter 功能和 regmap 位宽/端序选择 SMBus 或 I2C 读写函数表，不匹配返回 -EOPNOTSUPP。
// 名称：regmap_get_i2c_bus
// 地址：0xc05908e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined * regmap_get_i2c_bus(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 8))();
  if (iVar1 << 0x1f < 0) {
    return &DAT_c0821ce4;
  }
  if (*(int *)(param_2 + 0x10) == 8) {
    if (*(int *)(param_2 + 4) != 8) {
      return (undefined *)0xfffffdf4;
    }
    uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 8))();
    if ((uVar2 & 0xc000000) == 0xc000000) {
      return &DAT_c0821d5c;
    }
    iVar1 = *(int *)(param_2 + 0x10);
    if (iVar1 != 0x10) goto LAB_c0590946;
  }
  else if (*(int *)(param_2 + 0x10) != 0x10) {
    return (undefined *)0xfffffdf4;
  }
  if (*(int *)(param_2 + 4) != 8) {
    return (undefined *)0xfffffdf4;
  }
  uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 8))();
  if ((uVar2 & 0x600000) == 0x600000) {
    iVar1 = regmap_get_val_endian(param_1 + 0x20,0,param_2);
    if (iVar1 == 1) {
      return &DAT_c0821d98;
    }
    if (iVar1 == 2) {
      puVar3 = &DAT_c0821d20;
    }
    else {
      puVar3 = (undefined *)0xfffffdf4;
    }
    return puVar3;
  }
  iVar1 = *(int *)(param_2 + 0x10);
LAB_c0590946:
  if (((iVar1 == 8) && (*(int *)(param_2 + 4) == 8)) &&
     (uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 8))(),
     (uVar2 & 0x180000) == 0x180000)) {
    return &DAT_c0821dd4;
  }
  return (undefined *)0xfffffdf4;
}
