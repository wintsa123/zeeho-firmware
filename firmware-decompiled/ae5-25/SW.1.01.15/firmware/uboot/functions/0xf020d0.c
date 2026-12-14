// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f02040，操作全局量 DAT_00f76878，返回处理结果。
// 名称：FUN_00f020d0
// 地址：0xf020d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f020d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = FUN_00f02040(&DAT_00f76878,0xc0,param_3,param_4,param_4);
  return uVar1 & 1 ^ 1;
}
