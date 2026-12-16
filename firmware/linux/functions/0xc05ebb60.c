// 功能：解析固件中的 I2C 时序参数：读取 clock-frequency、scl/sda rising/falling-time-ns、scl internal-delay-ns 等设备树属性，换算并填充 i2c_timings 结构，未提供时保留默认值。
// 名称：i2c_parse_fw_timings
// 地址：0xc05ebb60
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_parse_fw_timings(undefined4 param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  __memzero(param_2,0x14);
  iVar1 = device_property_read_u32_array(param_1,"clock-frequency",param_2,1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_3 & 1;
  }
  if (uVar2 != 0) {
    *param_2 = 100000;
  }
  iVar1 = device_property_read_u32_array(param_1,"i2c-scl-rising-time-ns",param_2 + 1,1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_3 & 1;
  }
  if (uVar2 != 0) {
    if (*param_2 < 0x186a1) {
      param_2[1] = 1000;
    }
    else {
      if (*param_2 < 0x61a81) {
        uVar2 = 300;
      }
      else {
        uVar2 = 0x78;
      }
      param_2[1] = uVar2;
    }
  }
  iVar1 = device_property_read_u32_array(param_1,"i2c-scl-falling-time-ns",param_2 + 2,1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_3 & 1;
  }
  if (uVar2 != 0) {
    if (*param_2 < 0x61a81) {
      uVar2 = 300;
    }
    else {
      uVar2 = 0x78;
    }
    param_2[2] = uVar2;
  }
  device_property_read_u32_array(param_1,"i2c-scl-internal-delay-ns",param_2 + 3,1);
  iVar1 = device_property_read_u32_array(param_1,"i2c-sda-falling-time-ns",param_2 + 4,1);
  if (iVar1 == 0) {
    param_3 = 0;
  }
  else {
    param_3 = param_3 & 1;
  }
  if (param_3 != 0) {
    param_2[4] = param_2[2];
  }
  return;
}
