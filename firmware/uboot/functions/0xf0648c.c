// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f37924，操作全局量 DAT_00f73118，返回处理结果。
// 名称：FUN_00f0648c
// 地址：0xf0648c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f0648c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00f37924(DAT_00f73118 * 0xb8 + 0xf97f78,DAT_00f73118,param_1,0,param_4);
  return 0 < iVar1;
}
