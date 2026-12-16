// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57eac、FUN_00f0b7dc，操作全局量 DAT_00f61bcd，根据条件分支处理。
// 名称：FUN_00f0b854
// 地址：0xf0b854
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0b854(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (((param_3 == 0) || (iVar1 = FUN_00f57eac(&DAT_00f61bcd), iVar1 == 0)) ||
     (iVar1 = FUN_00f0b7dc(param_1,0x5c), iVar1 == 0)) {
    FUN_00f0b7dc(param_1,param_2);
    return;
  }
  return;
}
