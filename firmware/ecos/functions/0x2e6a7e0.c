// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a9f0、FUN_ram_02e69d74、FUN_ram_02e6a6ec，操作全局量 PTR_FUN_ram_02e6a520_ram_02fba098，读写参数对象字段。
// 名称：FUN_ram_02e6a7e0
// 地址：0x2e6a7e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a7e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  *param_1 = &PTR_FUN_ram_02e6a520_ram_02fba098;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_ram_02e6a9f0(param_1 + 4,param_7,param_8);
  FUN_ram_02e69d74(param_1 + 0xc);
  FUN_ram_02e6a6ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
