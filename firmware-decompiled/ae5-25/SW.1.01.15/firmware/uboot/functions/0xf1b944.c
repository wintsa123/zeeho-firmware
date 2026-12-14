// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1aa94、FUN_00f083a8，根据条件分支处理，返回处理结果。
// 名称：FUN_00f1b944
// 地址：0xf1b944
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f1b944(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_00f1aa94(1,0x3c,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_00f083a8(iVar1,param_1,0x3c);
  }
  return iVar1;
}
