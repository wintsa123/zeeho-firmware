// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f01fe0，读写参数对象字段，返回处理结果。
// 名称：FUN_00f02040
// 地址：0xf02040
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f02040(undefined4 *param_1,undefined4 param_2)

{
  param_1 = (undefined4 *)*param_1;
  *param_1 = 0x1020f91;
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[6] = 0x880000;
  param_1[7] = 0x150085;
  param_1[5] = 0x200000;
  FUN_00f01fe0();
  return param_1[3] & 0xff;
}
