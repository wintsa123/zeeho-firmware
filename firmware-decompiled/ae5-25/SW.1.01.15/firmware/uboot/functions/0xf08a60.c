// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f77624，读写参数对象字段，使用常量 0x54410001。
// 名称：FUN_00f08a60
// 地址：0xf08a60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f08a60(undefined4 *param_1)

{
  *param_1 = 5;
  param_1[1] = 0x54410001;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  DAT_00f77624 = param_1 + 5;
  return;
}
