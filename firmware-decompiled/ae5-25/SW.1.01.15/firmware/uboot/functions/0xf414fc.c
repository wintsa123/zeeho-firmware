// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f40fac、FUN_00f40f64、FUN_00f40f84，根据条件分支处理，返回处理结果，反编译提示：通过 iVar2 + 0x10 处的函数指针间接调用。
// 名称：FUN_00f414fc
// 地址：0xf414fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f414fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_00f40fac(param_1,param_2,param_4);
  if (iVar2 == 0) {
    iVar2 = FUN_00f40f64(_DAT_00f98794);
    uVar1 = (**(code **)(iVar2 + 0x10))(param_3);
    FUN_00f40f84();
    return uVar1;
  }
  return 0;
}
