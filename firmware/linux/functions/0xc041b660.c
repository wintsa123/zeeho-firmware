// 功能：I2C 外设省电控制：参数 0/1 写 f080000c=0x4000000/0x4000400，其他参数打印并返回 1。
// 名称：psu_peripheral_i2c
// 地址：0xc041b660
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_peripheral_i2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f080000c = 0x4000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f080000c = 0x4000400;
    return 0;
  }
  printk(&DAT_c074c680,"psu_peripheral_i2c",0xda,_DAT_f080000c,param_4);
  return 1;
}
