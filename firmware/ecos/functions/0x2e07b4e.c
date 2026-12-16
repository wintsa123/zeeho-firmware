// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff。
// 名称：FUN_ram_02e07b4e
// 地址：0x2e07b4e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e07b4e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_4;
  param_1[0x3f] = param_1[6] & 0x1ff;
  return 0;
}
