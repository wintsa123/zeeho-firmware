// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f458f8，根据条件分支处理，返回处理结果。
// 名称：FUN_00f45940
// 地址：0xf45940
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f45940(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uVar1 = FUN_00f458f8(param_1,&uStack_10);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}
